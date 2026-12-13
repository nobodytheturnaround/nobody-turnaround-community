using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;
using UnityEngine.UI;

public class RZMTBUIDailyWork : MonoBehaviour
{
	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button UIGuide;

	public Button CloseBtn;

	public Button HelpBtn;

	public Text TipText;

	public Text SalaryName;

	public Text SalaryMoneyText;

	public Text SalaryText;

	public Text KPIText;

	public Text TimeText;

	public Text TargetText;

	private bool isTask;

	[SerializeField]
	private GameObject KPIObj;

	public Image CountdownBar;

	public RZMTBDailyWorkData dailyData;

	[SerializeField]
	private RZStartTipPanel startTip;

	public static Color subColor;

	public static Color addColor;

	public static Color defColor;

	[SerializeField]
	private GameObject effeObj;

	public RZOperationTips operationTips;

	[SerializeField]
	private float startTime;

	private bool OverTime;

	private bool isText;

	private Animator timeAnim;

	private bool isTimeAnim;

	private bool isEnd;

	public GameObject tooltipsObj;

	private MemoryInt boxCnt;

	private int overtime;

	private bool isOver;

	public float KPINUM
	{
		get
		{
			return default;
		}
	}

	public void SetTrans(bool isShow)
	{
	}

	public void ShowTargetText(int count, int number)
	{
	}

	public void ShowText(string word)
	{
	}

	public void GuideInit()
	{
	}

	private void Init()
	{
	}

	public void DelayInit()
	{
	}

	public void StartInit()
	{
	}

	public void OverTimeInit()
	{
	}

	private void Update()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	private Color CurColor(float num)
	{
		return default;
	}

	private void Scores(int obf3_1, int cur)
	{
	}

	public void DelayBlackScreen()
	{
	}

	private void ResetGround()
	{
	}

	private void OnClickButton()
	{
	}

	public RZMTBUIDailyWork()
	{
	}
}
