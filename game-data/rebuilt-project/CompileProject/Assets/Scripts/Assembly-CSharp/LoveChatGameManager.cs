using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class LoveChatGameManager : BasePanel
{
	[Serializable]
	public struct ContentGroupSetting
	{
		public Vector2 ContentAnsPos;

		public Vector2 bgSize;

		public Vector2Int spacing;

		public int constraintCount;
	}

	internal class coords
	{
		public int i;

		public int j;

		public coords(int _i, int _j)
		{
		}
	}

	public enum WordState
	{
		Nofeeling = 0,
		fondness = 1,
		hate = 2
	}





	public static LoveChatGameManager SP;

	internal string[] words;

	public GameObject t_tips;

	public Text t_text;

	[SerializeField]
	internal Text HelpTipText;

	[SerializeField]
	internal ContentGroupSetting[] setting;

	[SerializeField]
	internal Animator endAnimator;

	[SerializeField]
	internal Button TipBtn;

	[SerializeField]
	internal Transform TipPanel;

	[SerializeField]
	internal Transform bgMapTrans;

	[SerializeField]
	internal Transform MapContent;

	[SerializeField]
	internal GameObject mapObj;

	[SerializeField]
	internal Transform ScoreEffTrans;

	[SerializeField]
	internal GameObject ScoreEffObj;

	[SerializeField]
	internal Transform zdPanel;

	[SerializeField]
	internal Color GreenColor;

	[SerializeField]
	internal Color RedColor;

	[SerializeField]
	internal Color OrangeColor;

	[SerializeField]
	internal Color GrayColor;

	[SerializeField]
	internal Vector2 saveChatBgSize;

	[SerializeField]
	internal Vector2 endChatBgSize;

	[SerializeField]
	internal string[] chatTxt;

	[SerializeField]
	internal string[] systemTxt;

	[SerializeField]
	internal Transform htContent;

	[SerializeField]
	internal Sprite htOpenSprite;

	[SerializeField]
	internal Sprite htHideSprite;

	[SerializeField]
	internal Button xinzhiBtn;

	[SerializeField]
	internal GameObject setTextObj;

	[SerializeField]
	internal Transform setTextTrans;

	[SerializeField]
	internal int MinPosY;

	[SerializeField]
	internal int MaxPosY;

	[SerializeField]
	internal Image ProgressBarImg;

	[SerializeField]
	internal Text ProgressBarText;

	[SerializeField]
	internal Text RoundText;

	[SerializeField]
	internal Transform personTrans;

	[SerializeField]
	internal Transform setTextView;

	[SerializeField]
	internal Transform setTextDk;

	[SerializeField]
	internal Transform personHotTrans;

	[SerializeField]
	internal float personNamePosX;

	[SerializeField]
	internal float personHotPosX;

	internal RectTransform[] DialogBox;

	internal Text[] DialogText;

	internal Text[] TipsText;

	internal LoveChatCom[] wordsIDCom;

	internal int[] wordsID;

	internal PoolChar PoolCom;

	internal int width;

	internal int hot;

	internal int SetCnt;

	internal int maxRound;

	internal int round;

	internal List<int> nowhotlist;

	internal List<int> ShowWordsID;

	internal List<int> ShowWordID;

	internal Dictionary<int, string> wordIdToName;

	internal Dictionary<int, string> wordsIdToName;

	internal Dictionary<int, PoolChar> npcIdToPools;

	internal Dictionary<int, int> WordToWords;

	internal bool ESC;

	internal bool isPlaySound;

	internal bool isSetDiglog;

	internal float m_obf10_1;

	internal float obf13_2;

	internal bool isBar;

	internal float barTime;

	internal float endBarTime;

	internal float obf3_3;

	internal float now;

	internal int npcID;

	internal int xinzhi;

	internal bool isClick;

	internal int obf9_4;

	internal int fondnessWordsCount;

	internal int fondnessWordCount;

	internal int fondneesLength;

	internal List<int> showWordsCnt;

	internal List<int> fondneesIndexs;

	internal int obf6_5;

	internal int Round
	{
		get
		{
			// AUTOGEN LoveChatGameManager.get_Round
			return this.round;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal void Awake()
	{
		// AUTOGEN LoveChatGameManager.Awake
		LoveChatGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN LoveChatGameManager.OnDestroy
		LoveChatGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN LoveChatGameManager.OnWillShowPanel
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.endAnimator;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN LoveChatGameManager.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xb2);
		return;
		// END-AUTOGEN
	}

	internal void AddHot(int number)
	{
	}

	internal void ShowHot()
	{
	}

	internal void asyncShowHot(int[] number)
	{
	}

	internal void Update()
	{
		// AUTOGEN LoveChatGameManager.Update
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void ShowDiglogAim(float height)
	{
	}

	internal void StartShowBar(int _old, int _now, float time)
	{
	}

	internal void ShowProgressBar(float hot)
	{
	}

	protected override void Start()
	{
	}

	internal PoolChar InitData(int npcID)
	{
		return null;
	}

	internal void DelayStart()
	{
	}

	internal void obf10_6()
	{
	}

	internal void CreateNpc(int _npcId)
	{
	}

	internal void SetDigloh(int cnt, int chatCnt)
	{
	}

	internal void EndSetDigloh(int cnt, string dialog)
	{
	}

	public string GetEnglish4(string _str)
	{
		return null;
	}

	internal void ResetHideUI()
	{
	}

	internal void CreateUIMap()
	{
	}

	internal int[] CreateWord(int npcId)
	{
		return null;
	}

	internal void ShowWordsTipText(int wordsID)
	{
	}

	internal int[] GetWordsArrRandomToWords(int[] _fondnees, int[] _hate, int[] _nofeel)
	{
		return null;
	}

	internal int[] GetStateToWordId(PoolChar _pool, WordState _word, int _wordsCount, int _wordCount, int _length)
	{
		return null;
	}

	internal void ShowScoreEff(int _number)
	{
	}

	public void RollTurnOn()
	{
	}

	public int GetJudge(int _id)
	{
		return default;
	}

	public void ClickCom(int _id, int _cnt)
	{
	}

	internal void DelayOver()
	{
	}

	internal void ShowSetText(string word, int i = -1)
	{
	}

	internal bool ShowWordsAllWord(int wordsID, int wordCount)
	{
		return default;
	}

	internal void CalculatePointToNxet(int _cnt)
	{
	}

	internal float ShowPointToNextAngle(int _cnt1, int _cnt2)
	{
		return default;
	}

	internal int GetWordsID(int wordID)
	{
		return default;
	}

	internal void GameOver()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction()
	{
		// AUTOGEN LoveChatGameManager.SmallOverAction
		FrameWork.SceneManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.ReleaseSmallGame();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.CheckTaskTrigger();
		return;
		// END-AUTOGEN
	}

	public LoveChatGameManager()
	{
	}

	internal void _003CLoading_003Eb__73_0()
	{
	}

	internal void _003CLoading_003Eb__73_1()
	{
	}

	internal void _003CDelayStart_003Eb__89_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Loading_b__73_0()
	{
		// AUTOGEN LoveChatGameManager._Loading_b__73_0
		this.GameOver();
		return;
		// END-AUTOGEN
	}

	internal void _Loading_b__73_1()
	{
		// AUTOGEN LoveChatGameManager._Loading_b__73_1
		this.ESC = false;
		return;
		// END-AUTOGEN
	}

	internal void _DelayStart_b__89_0()
	{
	}

	// LAMBDAGEN-END

}
