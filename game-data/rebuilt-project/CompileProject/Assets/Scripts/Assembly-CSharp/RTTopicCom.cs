using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RTTopicCom : MonoBehaviour
{
	public Image m_image;

	public TopicState topicState;

	public int topicID;

	public string optionWord;

	public string answerWord;

	public RTChoiceAnswer mulAnswer;

	public Text optionText;

	public Text[] mulAnswerTexts;

	public Text optionAnsText;

	public Text comAnswerText;

	public string optionWords;

	public Text otAnswerText;

	public int score;

	[HideInInspector]
	public bool isTrue;

	[HideInInspector]
	public int MulAnsVal;

	public RectuitmentTestText RTText;

	internal UnityAction action;

	[SerializeField]
	internal Sprite[] sprites;

	internal bool JudgeMultiplechoice
	{
		get
		{
			return default;
		}
	}

	public void Init(int cnt, UnityAction _action = default)
	{
	}

	internal void ResetInit()
	{
	}

	internal void ShowTopic()
	{
		// AUTOGEN RTTopicCom.ShowTopic
		int iVar1 = default;
		this.isTrue = false;
		iVar1 = (int)(this.topicState);
		if (iVar1 == 0) {
			this.ShowMultiplechoice();
			this.OptionInit();
			return;
		}
		if ((long)iVar1 == 1) {
			this.ShowCompletion();
			this.OptionInit();
			return;
		}
		if ((long)iVar1 == 2) {
			this.ShowOtherQuestions();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void ShowMultiplechoice()
	{
	}

	public void ClickOption(int val)
	{
	}

	internal string GetMulOptionName(int i)
	{
		// AUTOGEN RTTopicCom.GetMulOptionName
		if (Cv.Z(i)) {
			return "A";
		}
		if ((long)i == 1) {
			return "B";
		}
		if ((long)i == 2) {
			return "C";
		}
		if ((long)i == 3) {
			return "D";
		}
		return "";
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void ShowCompletion()
	{
	}

	internal void OptionInit()
	{
	}

	internal void ShowOtherQuestions()
	{
	}

	public bool GetIsRight()
	{
		return default;
	}

	internal bool JudgeOtherQuestions()
	{
		return default;
	}

	internal bool JudgeCompletion()
	{
		return default;
	}

	public RTTopicCom()
	{
	}
}
