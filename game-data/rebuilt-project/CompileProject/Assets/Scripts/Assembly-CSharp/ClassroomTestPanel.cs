using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;
using WaitType;

// Reconstructed from GameAssembly (Ghidra typed decompile of ClassroomTestPanel + its async state machine).
//
// BUG FIX (academy "lesson shows no question / can't leave"). TWO causes:`r`n//   (1) DATA: ClassroomTestPanel.prefab KuaiJiEnglishTestQuestions[3] was empty (fileID 0); the English prefab "WG_4_Test4 English" existed but was never assigned. Picking question #4 in the English accounting course => Instantiate(null) => stuck. Fixed in the prefab AND guarded here.`r`n//   (2) LOGIC (below):
//   The original ShowPanel picks a random question index (0-9) that is NOT yet in
//   PlayerDataModel.courseQuestionsData[courseID] and records it as used. Nothing in the game ever clears
//   that list, so once all 10 questions of a course have been used the candidate list is empty and
//   Random.Range(0, 0) / list[0] throws. The panel stays open with no question, ESC is true (input locked)
//   and the answer buttons never exist -> the player is stuck.
//   Fix: when no unused question is left, start a new round (clear the used list for that course).
//   Also: if instantiating the question fails for any other reason, unlock the exit button.
public class ClassroomTestPanel : BasePanel
{
	internal GameObject testQuestion;

	[SerializeField]
	internal Transform QuestionTrans;

	[SerializeField]
	internal GameObject[] KuaiJiTestQuestions;

	[SerializeField]
	internal GameObject[] KuaiJiEnglishTestQuestions;

	[SerializeField]
	internal GameObject[] QiXiuTestQuestions;

	[SerializeField]
	internal GameObject[] QiXiuEnglishTestQuestions;

	[SerializeField]
	internal GameObject[] DianHanTestQuestions;

	[SerializeField]
	internal GameObject[] DianHanEnglishTestQuestions;

	[SerializeField]
	internal GameObject[] ChuShiTestQuestions;

	[SerializeField]
	internal GameObject[] ChuShiEnglishTestQuestions;

	[SerializeField]
	internal Button ExitBtn;

	[SerializeField]
	internal Text AnswerText;

	[SerializeField]
	internal Sprite[] sprites;

	internal bool ESC;

	internal bool isRight;

	internal const int QuestionsPerCourse = 10;

	public override void HidePanel()
	{
		base.HidePanel();
		GameManager.Instance.GetUIManager().UnloadPanel(PanelName.ClassroomTestPanel);
	}

	public override void ShowPanel(params object[] objs)
	{
		base.ShowPanel(Array.Empty<object>());
		GameManager.Instance.GetAudioManager().PlaySound("UI_PhotoN");
		ESC = true;
		AnswerText.gameObject.SetActive(false);

		var model = GameManager.Instance.GetPlayerManager().GetPlayerDataSystem.model;
		if (model.courseQuestionsData == null)
			model.courseQuestionsData = new Dictionary<int, List<int>>();
		var used = model.courseQuestionsData;

		int courseID = 1;
		if (objs.Length != 0)
			courseID = int.Parse(objs[0].ToString());

		// pick the question pool for this course + language first
		bool chinese = GameManager.Instance.CurLanguage == LanguageType.Chinese;
		GameObject[] pool = null;
		if (courseID == 0x65)
			pool = chinese ? KuaiJiTestQuestions : KuaiJiEnglishTestQuestions;
		else if (courseID == 0x66)
			pool = chinese ? DianHanTestQuestions : DianHanEnglishTestQuestions;
		else if (courseID == 0x67)
			pool = chinese ? QiXiuTestQuestions : QiXiuEnglishTestQuestions;
		else if (courseID == 0x68)
			pool = chinese ? ChuShiTestQuestions : ChuShiEnglishTestQuestions;

		// candidate questions = usable entries of the pool (FIX: skip empty slots, the original English
		// accounting pool had a null entry at index 3 which crashed the panel) that were not asked yet
		int poolSize = pool != null ? pool.Length : QuestionsPerCourse;
		List<int> candidates = new List<int>();
		for (int i = 0; i < poolSize; i++)
		{
			if (pool != null && pool[i] == null)
				continue;
			if (!used.ContainsKey(courseID) || !used[courseID].Contains(i))
				candidates.Add(i);
		}

		// FIX: every question already used -> begin a new round instead of crashing
		if (candidates.Count == 0)
		{
			used[courseID] = new List<int>();
			for (int i = 0; i < poolSize; i++)
			{
				if (pool == null || pool[i] != null)
					candidates.Add(i);
			}
		}

		int questionIndex = candidates[UnityEngine.Random.Range(0, candidates.Count)];
		AddCourseQuestions(courseID, questionIndex);
		UnityEngine.Debug.Log(string.Format("courseID {0} questionIndex {1}", courseID, questionIndex));
		try
		{
			if (pool != null)
				testQuestion = pool[questionIndex];
			GameObject q = UnityEngine.Object.Instantiate(testQuestion, QuestionTrans);
			q.GetComponent<RTTopicCom>().Init(0, ShowAnswer);
			testQuestion = q;
		}
		catch (Exception e)
		{
			// never leave the player locked in an empty classroom
			UnityEngine.Debug.LogError("ClassroomTestPanel: could not create question: " + e);
			ExitBtn.onClick.RemoveAllListeners();
			ExitBtn.onClick.AddListener(GameOver);
			ESC = false;
			isRight = false;
		}
	}

	internal void Init()
	{
		GameObject q = UnityEngine.Object.Instantiate(testQuestion, QuestionTrans);
		q.GetComponent<RTTopicCom>().Init(0, ShowAnswer);
		testQuestion = q;
	}

	internal void Update()
	{
		if (ESC)
			return;
		if (!Input.GetKeyDown(KeyCode.Escape))
			return;
		GameOver();
	}

	public void AddCourseQuestions(int courseID, int questionID)
	{
		var data = GameManager.Instance.GetPlayerManager().GetPlayerDataSystem.model.courseQuestionsData;
		if (!data.ContainsKey(courseID))
			data[courseID] = new List<int>();
		data[courseID].Add(questionID);
	}

	internal void ShowAnswer()
	{
		AnswerText.gameObject.SetActive(true);
		RTTopicCom topic = testQuestion.GetComponent<RTTopicCom>();
		isRight = topic.GetIsRight();
		string letter = "";
		switch ((int)testQuestion.GetComponent<RTTopicCom>().mulAnswer)
		{
			case 0: letter = "A"; break;
			case 1: letter = "B"; break;
			case 2: letter = "C"; break;
			case 3: letter = "D"; break;
		}
		// "æ­£ç¡®ç­”æ¡ˆ" + ": " + letter
		AnswerText.text = LanguageTools.Inst.GetLanguage("æ­£ç¡®ç­”æ¡ˆ") + ": " + letter;
		ExitBtn.onClick.RemoveAllListeners();
		ExitBtn.onClick.AddListener(GameOver);
		ESC = false;
		if (!isRight)
		{
			GameManager.Instance.GetAudioManager().PlaySound("taozhongno");
			testQuestion.GetComponent<RTTopicCom>().m_image.sprite = sprites[1];
		}
		else
		{
			GameManager.Instance.GetAudioManager().PlaySound("LevelUpAudio");
			testQuestion.GetComponent<RTTopicCom>().m_image.sprite = sprites[0];
		}
		asyncShowAnswer();
	}

	internal async void asyncShowAnswer()
	{
		await TimeAsyncUtil.Inst.WaitAsyncFrame(2);
		testQuestion.GetComponent<RTTopicCom>().m_image.gameObject.SetActive(true);
	}

	public void GameOver()
	{
		if (ESC)
			return;
		ESC = true;
		if (isRight && GameManager.Instance.GetPlayerManager().intelligenceLevel < 10)
			AddIntelligenceExp();
		TimeAsyncUtil.Inst.Notify(default(Wait_AttenClass));
	}

	// original name is obfuscated (obf4_1 in our dump)
	internal void AddIntelligenceExp()
	{
		GameManager.Instance.GetMessageManager().DelayDispatchMessage(
			LocalMsgID.ModifyPlayerConf,
			PlayerAttribute.AddIntelligenceExp,
			(25f).ToString());
	}
}


