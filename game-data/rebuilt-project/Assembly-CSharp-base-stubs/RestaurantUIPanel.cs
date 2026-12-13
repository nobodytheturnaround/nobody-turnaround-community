using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RestaurantUIPanel : BasePanel
{




















	public Text moneyText;

	public GameObject orderPre;

	public List<GameObject> tableOrderList;

	public GameObject tableStatePre;

	private List<GameObject> _tableStateList;

	public Text stateText;

	public Text openState;

	public Text openBtnState;

	public Text popularily;

	public Transform timeObj;

	public Transform timeScaleTran;

	private float _lastTimeScale;

	private bool _isTimeStop;

	public Text waitTableNumObj;

	public Text curTableNumObj;

	public GameObject evaBtnShowObj;

	public GameObject evaTipPre;

	public GameObject evaTipPre1;

	public GameObject buildBtnPre1;

	public GameObject buildBtnPre2;

	public GameObject sellBtnPre;

	private List<GameObject> _tableBuildList;

	private List<GameObject> _cookerBuildList;

	private List<GameObject> _backmanBuildList;

	private List<GameObject> _qiecaiBuildList;

	private List<GameObject> _iceBoxBuildList;

	private List<GameObject> _cookerSellList;

	private List<GameObject> _backmanSellList;

	private List<GameObject> _qiecaiSellList;

	private List<GameObject> _iceBoxSellList;

	private bool _isBuy;

	private bool _isSell;

	private bool _isBuildTable;

	private bool _isBuildTotal;

	public GameObject buildingState;

	public GameObject sellState;

	public GameObject buildTotalState;

	private Color _buildColorOn;

	private Color _buildColorOut;

	public RestaurantMenu restaurantMenu;

	public RestaurantIceBox restaurantIceBox;

	public RestaurantOrderList restaurantOrderList;

	public RestaurantWareHouse restaurantWareHouse;

	public RestaurantPrepareVegetable restaurantPrepareVegetable;

	public RestaurantCooking restaurantCooking;

	public RestaurantTableOderDetail restaurantTableOderDetail;

	public RestaurantEvaluation restaurantEvaluation;

	public RestaurantEmploye restaurantEmploye;

	public RestaurantResult restaurantResult;

	public GameObject restaurantGuide;

	public GameObject restaurantWaitDishes;

	public GameObject guidSetp1;

	public GameObject guidSetp2;

	public GameObject guidSetp3;

	public GameObject guidSetp3Arrow;

	private int _guideStep;

	public GameObject openBtnGo;

	public GameObject openGuidGo;

	public RestaurantOpenGuide restaurantOpenGuide;

	public GameObject openGuidArrow1;

	public GameObject openGuidArrow2;

	public AudioSource audioSource;

	public GameObject notEnouthVegTip;

	public GameObject badMoodTip;

	public GameObject popularyTip;

	public GameObject employeBtnGo;

	public GameObject buildTotalBtnGo;

	public GameObject resultBtnGo;

	public GameObject moneyChangeAnimGo;

	public GameObject addPopularyGo;

	private int _totalAddPopularyNum;

	private int _curAddPopularyTime;

	private bool _isAddPopulary;

	private RestaurantSystem _restaurantSys;

	private bool _isEvaShow;

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	protected override void Start()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateTotalTableMaybe()
	{
	}

	public void OnClickBg()
	{
	}

	public void CheckEnoughVeg()
	{
	}

	public void CheckBadMood()
	{
	}

	private void BeGinOpenGuide()
	{
	}

	private void EndOpenGuide()
	{
	}

	public void OnClickOrderList()
	{
	}

	public void OnClickMenu()
	{
	}

	public void OnClickIceBox()
	{
	}

	public void OnClickWareHouse()
	{
	}

	public void OnClickPrepareVegetable()
	{
	}

	public void OnClickCooking()
	{
	}

	public void OnClickEvaluaton()
	{
	}

	public void OnClickEmploye()
	{
	}

	public void OnClickResult()
	{
	}

	public void ShowGuide()
	{
	}

	public void HideGuide()
	{
	}

	private void InitTimeScale()
	{
	}

	public void SetTimeScale(float scale)
	{
	}

	private void InitBuildBtn()
	{
	}

	private void SetBuildState(int index)
	{
	}

	private void HideBuildBtn()
	{
	}

	public void OnClickBuildTotal(bool isClick = false)
	{
	}

	private void SetBuyState(bool isBuy)
	{
	}

	public void OnClickBuy()
	{
	}

	public void SetSellState(bool isSell)
	{
	}

	public void OnClickSell()
	{
	}

	private void SetBuildTableState(bool isBuildTable)
	{
	}

	public void OnClickBuildTable()
	{
	}

	public void OnOpenOrClose(bool isAuto = false)
	{
	}

	public void OnExit()
	{
	}

	public void UpdateTime()
	{
	}

	public void UpdateWaitNumText()
	{
	}

	public void SetStateText(string str, bool isRed = false)
	{
	}

	private void CalcTableBuild1(int tableNum, int tableBuildIndex)
	{
	}

	public void CalcTableBuild()
	{
	}

	public void CalcBuyBuild(List<Transform> buildGoList, List<GameObject> buildList, int curNum, int maxNum, string cfgName, string buyName, UnityAction act, UnityAction updateAct)
	{
	}

	public void CalcSellBuild(List<GameObject> buildList, int curNum, int maxNum, string cfgName, string buyName, UnityAction act, UnityAction updateAct)
	{
	}

	public void CalcCookerBuild()
	{
	}

	public void CalcBackmanBuild()
	{
	}

	public void CalcQiecaiBuild()
	{
	}

	public void CalcIceBoxBuild()
	{
	}

	public void CalcTableStateUi(int tableId)
	{
	}

	public void TableMenuFly(int tableId)
	{
	}

	public void DelTableUi(int tableId)
	{
	}

	public void SetTableUiColor(int tableId)
	{
	}

	public void ShowEvaTip(int tableId, int score, int money, RestaurantEvaluationItem evaInfo)
	{
	}

	private Vector3 WorldToUILocal(Vector3 pos)
	{
		return default;
	}

	public void UpdateMoneyTxt()
	{
	}

	public void UpdateMoneyTxtAnim(int changeValue)
	{
	}

	private void InitAddPopulary()
	{
	}

	private void AddPopularyEnd()
	{
	}

	private void AddPopularyClose()
	{
	}

	private void UpdateAddPopularyTime()
	{
	}

	private void UpdateBottomBtnActive()
	{
	}

	private void Update()
	{
	}

	public void OnEsc()
	{
	}

	public RestaurantUIPanel()
	{
	}

	private void _003CShowPanel_003Eb__79_0()
	{
	}

	private void _003CShowPanel_003Eb__79_1()
	{
	}

	private void _003CShowGuide_003Eb__95_2()
	{
	}

	private void _003COnOpenOrClose_003Eg__closeFun_007C109_0()
	{
	}

	private float _003COnOpenOrClose_003Eb__109_4()
	{
		return default;
	}

	private void _003COnOpenOrClose_003Eb__109_5(float x)
	{
	}

	private void _003COnOpenOrClose_003Eb__109_6()
	{
	}

	private void _003COnOpenOrClose_003Eb__109_1()
	{
	}

	private void _003COnOpenOrClose_003Eg__openFun_007C109_2()
	{
	}

	private float _003COnOpenOrClose_003Eb__109_10()
	{
		return default;
	}

	private void _003COnOpenOrClose_003Eb__109_11(float x)
	{
	}

	private void _003COnOpenOrClose_003Eb__109_3()
	{
	}

	private void _003CUpdateTime_003Eb__111_0()
	{
	}

	private void _003CUpdateTime_003Eb__111_1()
	{
	}

	private void _003CUpdateTime_003Eb__111_2()
	{
	}

	private void _003CCalcCookerBuild_003Eb__118_0()
	{
	}

	private void _003CCalcCookerBuild_003Eb__118_1()
	{
	}

	private void _003CCalcBackmanBuild_003Eb__119_0()
	{
	}

	private void _003CCalcBackmanBuild_003Eb__119_1()
	{
	}

	private void _003CCalcQiecaiBuild_003Eb__120_0()
	{
	}

	private void _003CCalcQiecaiBuild_003Eb__120_1()
	{
	}

	private void _003CCalcIceBoxBuild_003Eb__121_0()
	{
	}

	private void _003CCalcIceBoxBuild_003Eb__121_1()
	{
	}

	private void _003CUpdate_003Eb__135_2()
	{
	}

	private void _003CUpdate_003Eb__135_5()
	{
	}
}
