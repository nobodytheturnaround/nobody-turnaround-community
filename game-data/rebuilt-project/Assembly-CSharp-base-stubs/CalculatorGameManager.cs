using SmallGame;
using UnityEngine;

public class CalculatorGameManager : SmallBaseManager
{
	[HideInInspector]
	public static CalculatorGameManager SP;

	private bool _IsEnable;

	private float nowTime;

	[HideInInspector]
	public float gameTime;

	private float normalTime;

	public int achieveNumber;

	private int count;

	private int addBonus;

	private int maxCount;

	public CalculatorUIPanel UIPanel;

	public CalculatorAudioControl audioCtrl;

	public int Size;

	private int abilityValue;

	private float curtime;

	private long NowInt;

	private double NowDouble;

	private int BZDoubleCnt;

	private int BZIntCnt;

	private long BufferZoneInt;

	private double BufferZoneDouble;

	private CalculatorKey BufferZoneState;

	public char dotChar;

	private bool isDot;

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	public float BaseWages
	{
		get
		{
			return default;
		}
	}

	public float NowTime
	{
		get
		{
			return default;
		}
	}

	private int Score
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	public void OnDestroy()
	{
	}

	protected override void Start()
	{
	}

	protected override void AddGameUI()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	private void SetEnable(bool enable)
	{
	}

	private void DelayStart()
	{
	}

	private void InitNumberBtn(Transform btnTrans)
	{
	}

	private void ClickGuideCloseButton()
	{
	}

	private void ClickHelpButton()
	{
	}

	private void ClickHelpGuideCloseButtn()
	{
	}

	public void ClickQuitButton()
	{
	}

	private void GameStart()
	{
	}

	public void QuitGame()
	{
	}

	private void InitHuoWuDan()
	{
	}

	private void GameStop()
	{
	}

	private void GameContinue()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnCtrl()
	{
	}

	public void OnClickEnter(CalculatorKey key)
	{
	}

	private void JudgeBufferZone(bool isPlay = false)
	{
	}

	private void OnError()
	{
	}

	private void AddCount()
	{
	}

	private string[] SetPlaySoundToString(long n, double d, int icnt, int dcnt)
	{
		return null;
	}

	private string GetBitSound(int cnt)
	{
		return null;
	}

	private bool SetBufferZoneCount(long n, double d, out double bzdouble)
	{ bzdouble = default; bzdouble = default; bzdouble = default;
		return default;
	}

	private string Remove0(string word)
	{
		return null;
	}

	private bool DoubleIsEquls(double number)
	{
		return default;
	}

	private bool DoubleIsEquls(double number1, double number2)
	{
		return default;
	}

	public string CopyTo(string str, int start, int end)
	{
		return null;
	}

	private void OnNumber(int cnt)
	{
	}

	private void obf4_1()
	{
	}

	private void OnDot()
	{
	}

	private void ResetAC()
	{
	}

	private void OnAdd()
	{
	}

	private void OnSub()
	{
	}

	private void OnMul()
	{
	}

	private void OnDiv()
	{
	}

	private void OnEqual()
	{
	}

	private bool IsError()
	{
		return default;
	}

	private void ShowTopUISmallGameSettlementTip()
	{
	}

	private void End()
	{
	}

	public CalculatorGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__4_0()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_0()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_1()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_2()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_3()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_4()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_5()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_6()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_7()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_8()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_9()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_10()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_11()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_12()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_13()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_14()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_15()
	{
	}

	private void _003CInitNumberBtn_003Eb__31_16()
	{
	}
}
