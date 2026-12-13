using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class LoveChatGameManager : BasePanel
{
	[Serializable]
	public struct ContentGroupSetting
	{
		public Vector2 ContentAnsPos;

		public Vector2 bgSize;

		public Vector2Int spacing;

		public int constraintCount;
	}

	private class coords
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

	private string[] words;

	public GameObject t_tips;

	public Text t_text;

	[SerializeField]
	private Text HelpTipText;

	[SerializeField]
	private ContentGroupSetting[] setting;

	[SerializeField]
	private Animator endAnimator;

	[SerializeField]
	private Button TipBtn;

	[SerializeField]
	private Transform TipPanel;

	[SerializeField]
	private Transform bgMapTrans;

	[SerializeField]
	private Transform MapContent;

	[SerializeField]
	private GameObject mapObj;

	[SerializeField]
	private Transform ScoreEffTrans;

	[SerializeField]
	private GameObject ScoreEffObj;

	[SerializeField]
	private Transform zdPanel;

	[SerializeField]
	private Color GreenColor;

	[SerializeField]
	private Color RedColor;

	[SerializeField]
	private Color OrangeColor;

	[SerializeField]
	private Color GrayColor;

	[SerializeField]
	private Vector2 saveChatBgSize;

	[SerializeField]
	private Vector2 endChatBgSize;

	[SerializeField]
	private string[] chatTxt;

	[SerializeField]
	private string[] systemTxt;

	[SerializeField]
	private Transform htContent;

	[SerializeField]
	private Sprite htOpenSprite;

	[SerializeField]
	private Sprite htHideSprite;

	[SerializeField]
	private Button xinzhiBtn;

	[SerializeField]
	private GameObject setTextObj;

	[SerializeField]
	private Transform setTextTrans;

	[SerializeField]
	private int MinPosY;

	[SerializeField]
	private int MaxPosY;

	[SerializeField]
	private Image ProgressBarImg;

	[SerializeField]
	private Text ProgressBarText;

	[SerializeField]
	private Text RoundText;

	[SerializeField]
	private Transform personTrans;

	[SerializeField]
	private Transform setTextView;

	[SerializeField]
	private Transform setTextDk;

	[SerializeField]
	private Transform personHotTrans;

	[SerializeField]
	private float personNamePosX;

	[SerializeField]
	private float personHotPosX;

	private RectTransform[] DialogBox;

	private Text[] DialogText;

	private Text[] TipsText;

	private LoveChatCom[] wordsIDCom;

	private int[] wordsID;

	private PoolChar PoolCom;

	private int width;

	private int hot;

	private int SetCnt;

	private int maxRound;

	private int round;

	private List<int> nowhotlist;

	private List<int> ShowWordsID;

	private List<int> ShowWordID;

	private Dictionary<int, string> wordIdToName;

	private Dictionary<int, string> wordsIdToName;

	private Dictionary<int, PoolChar> npcIdToPools;

	private Dictionary<int, int> WordToWords;

	private bool ESC;

	private bool isPlaySound;

	private bool isSetDiglog;

	private float m_obf10_1;

	private float obf13_2;

	private bool isBar;

	private float barTime;

	private float endBarTime;

	private float obf3_3;

	private float now;

	private int npcID;

	private int xinzhi;

	private bool isClick;

	private int obf9_4;

	private int fondnessWordsCount;

	private int fondnessWordCount;

	private int fondneesLength;

	private List<int> showWordsCnt;

	private List<int> fondneesIndexs;

	private int obf6_5;

	private int Round
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
	}

	private void AddHot(int number)
	{
	}

	private void ShowHot()
	{
	}

	private void asyncShowHot(int[] number)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void ShowDiglogAim(float height)
	{
	}

	private void StartShowBar(int _old, int _now, float time)
	{
	}

	private void ShowProgressBar(float hot)
	{
	}

	protected override void Start()
	{
	}

	private PoolChar InitData(int npcID)
	{
		return null;
	}

	private void DelayStart()
	{
	}

	private void obf10_6()
	{
	}

	private void CreateNpc(int _npcId)
	{
	}

	private void SetDigloh(int cnt, int chatCnt)
	{
	}

	private void EndSetDigloh(int cnt, string dialog)
	{
	}

	public string GetEnglish4(string _str)
	{
		return null;
	}

	private void ResetHideUI()
	{
	}

	private void CreateUIMap()
	{
	}

	private int[] CreateWord(int npcId)
	{
		return null;
	}

	private void ShowWordsTipText(int wordsID)
	{
	}

	private int[] GetWordsArrRandomToWords(int[] _fondnees, int[] _hate, int[] _nofeel)
	{
		return null;
	}

	private int[] GetStateToWordId(PoolChar _pool, WordState _word, int _wordsCount, int _wordCount, int _length)
	{
		return null;
	}

	private void ShowScoreEff(int _number)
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

	private void DelayOver()
	{
	}

	private void ShowSetText(string word, int i = -1)
	{
	}

	private bool ShowWordsAllWord(int wordsID, int wordCount)
	{
		return default;
	}

	private void CalculatePointToNxet(int _cnt)
	{
	}

	private float ShowPointToNextAngle(int _cnt1, int _cnt2)
	{
		return default;
	}

	private int GetWordsID(int wordID)
	{
		return default;
	}

	private void GameOver()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction()
	{
	}

	public LoveChatGameManager()
	{
	}

	private void _003CLoading_003Eb__73_0()
	{
	}

	private void _003CLoading_003Eb__73_1()
	{
	}

	private void _003CDelayStart_003Eb__89_0()
	{
	}
}
