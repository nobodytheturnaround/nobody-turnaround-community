using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZBearUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject tooltipsObj;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Button CloseBtn;

	public Button HelpBtn;

	public Transform EffTrans;

	public GameObject EffObj;

	public Text TaskText;

	public Text wagesText;

	public Text kpiText;

	public Text JiChuGongZi;

	public Text JiangJin;

	public Text RenWuTiXing;

	public Text ExplainText;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Transform EffBearTrans;

	public Transform EffBearEnglishTrans;

	public Sprite[] judgewords;

	public Sprite[] englishjudgewords;

	public Sprite keyCodeSprite;

	public Sprite keyCodeHotSprite;

	public Sprite bgSprite;

	public Sprite bgHotSprite;

	public GameObject DecisionObj;

	public Transform DecisionTrans;

	public RectTransform DecRangeTrans;

	public Transform EnergyBarTrans;

	public Transform CircleEffTrans;

	public Transform BarEffTrans;

	private Animator EnergyBarAnim;

	public Image EnergyBarImg;

	public Transform ComboTrans;

	public Text ComboNumText;

	public Animator ComboAnimator;

	private int overtime;

	private bool isShowCountdown;

	private bool isOverTime;

	public int rangeAge;

	private bool[,] obf7_1;

	private Vector2Int[,] dicPos;

	private bool isTask;

	private bool isStop;

	public override void ShowPanel(params object[] objs)
	{
	}

	public void ResetUI()
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	private void InitRangeArr()
	{
	}

	public void ShowEffBear()
	{
	}

	public void ResetDicRangeArr(Vector2Int v2i)
	{
	}

	private Vector2Int RandomRangePos()
	{
		return default;
	}

	private void Update()
	{
	}

	public void ShowTime(float time)
	{
	}

	private void Loading()
	{
	}

	public void ShowEnergyBarFillAmount(float number, float time = 0.1f)
	{
	}

	public void ShowAddCombo(int cnt)
	{
	}

	private void ShowSubCombo()
	{
	}

	public void ShowHot(bool isHot)
	{
	}

	public BearDecisionBox CreateDecisionBox(BearTime _timeCom, bool _hot)
	{
		return null;
	}

	public void ShowTask(int count, int achieve)
	{
	}

	public void ShowAddKPIAnima(float money, float addmoney)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public RZBearUIPanel()
	{
	}

	private void _003CShowEffBear_003Eb__50_0()
	{
	}
}
