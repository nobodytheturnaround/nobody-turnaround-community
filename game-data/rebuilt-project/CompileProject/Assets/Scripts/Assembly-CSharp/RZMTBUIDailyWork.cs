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

	internal bool isTask;

	[SerializeField]
	internal GameObject KPIObj;

	public Image CountdownBar;

	public RZMTBDailyWorkData dailyData;

	[SerializeField]
	internal RZStartTipPanel startTip;

	public static Color subColor;

	public static Color addColor;

	public static Color defColor;

	[SerializeField]
	internal GameObject effeObj;

	public RZOperationTips operationTips;

	[SerializeField]
	internal float startTime;

	internal bool OverTime;

	internal bool isText;

	internal Animator timeAnim;

	internal bool isTimeAnim;

	internal bool isEnd;

	public GameObject tooltipsObj;

	internal MemoryInt boxCnt;

	internal int overtime;

	internal bool isOver;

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
		// AUTOGEN RZMTBUIDailyWork.ShowText
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.TipText;
		pUVar1.text = word;
		return;
		// END-AUTOGEN
	}

	public void GuideInit()
	{
	}

	internal void Init()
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

	internal void Update()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	internal Color CurColor(float num)
	{
		return default;
	}

	internal void Scores(int obf3_1, int cur)
	{
	}

	public void DelayBlackScreen()
	{
	}

	internal void ResetGround()
	{
		// AUTOGEN RZMTBUIDailyWork.ResetGround
		RZMTBGameMgr __this_00 = default;
		__this_00 = RZMTBGameMgr.Instance;
		__this_00.ResetGround();
		return;
		// END-AUTOGEN
	}

	internal void OnClickButton()
	{
	}

	public RZMTBUIDailyWork()
	{
	}
}
