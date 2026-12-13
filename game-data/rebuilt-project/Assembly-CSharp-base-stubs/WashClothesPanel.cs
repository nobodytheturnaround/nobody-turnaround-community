using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class WashClothesPanel : BasePanel
{





	public Button ExitBtn;

	public Transform BgTrans;

	public Transform MyContent;

	public Transform WashContent;

	public Transform AirContent;

	public Text washStartText;

	public Text washTimeText;

	public Button WashBtn;

	public Button GetBtn;

	public Transform TopPanel;

	public SmallGamePointerEvent bgParent;

	public SmallGamePointerEvent xiyijiParent;

	public SmallGamePointerEvent liangshaiParent;

	public AudioClip Home_Wash;

	private int nowHour;

	private int nowSeconds;

	private DateTime nowTime;

	private Dictionary<int, ClothesSaveData> clothDic;

	private Dictionary<int, SaveWashClothesData> washClothesDic;

	private Dictionary<int, ClothesSaveData> airClothesDic;

	private Dictionary<int, WashClothCom> beibaoComArr;

	private Dictionary<int, WashClothCom> washClothesComArr;

	private Dictionary<int, WashClothCom> airClothesComArr;

	private bool curWasherStart;

	private bool WasherStart;

	private bool AirStart;

	private bool isHold;

	private WashClothCom holdUp;

	private string[] updatestr;

	public int OverTimeHour;

	public int OverTimeMinute;

	public DateTime OverTime;

	private float updatetime;

	private int updatecount;

	private List<ClothesSaveData> clothconfigs;

	public bool IsToBag
	{
		get
		{
			return default;
		}
	}

	private bool IsAirClothesNull
	{
		get
		{
			return default;
		}
	}

	private bool IsClothesNull
	{
		get
		{
			return default;
		}
	}

	private bool IsWashClothesNull
	{
		get
		{
			return default;
		}
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void Init()
	{
	}

	private void SaveTime()
	{
	}

	private void Update()
	{
	}

	public void OnClickWashBtn()
	{
	}

	private void SetWashTimeText(int _hour, int _minute, int _days)
	{
	}

	public void OnClickGetBtn()
	{
	}

	public void OnPointerDown(PointerEventData eventData)
	{
	}

	public void OnPointerUp(PointerEventData eventData)
	{
	}

	private void AddToAirClothes(SaveWashClothesData data, int key = -1)
	{
	}

	private void obf8_1(ClothesSaveData com, int key = -1)
	{
	}

	private void GetOutAirClothes(int key)
	{
	}

	private void GetOutWashClothes(int key)
	{
	}

	private void GetOutBag(int key)
	{
	}

	private void ToWashClothes(int key, ClothesSaveData data, Sprite _sprite)
	{
	}

	private void RefreshWashBtn()
	{
	}

	private ClothesSaveData IsPlayerHoldList(int ID)
	{
		return null;
	}

	private void DestroyHoldItem()
	{
	}

	private void RefreshHoldItem()
	{
	}

	private void InitContent()
	{
	}

	private void RefreshWashContent()
	{
	}

	private void ResetWashTimeText(bool _ws, bool _cws)
	{
	}

	private void EnableTradeBtn(Button btn, bool isEnable)
	{
	}

	private int GetSubNowMinute(DateTime _nowtime, int _hour, int _seconds)
	{
		return default;
	}

	private void RefreshAirContent()
	{
	}

	private void RefreshMyContent()
	{
	}

	public WashClothesPanel()
	{
	}

	private void _003CShowPanel_003Eb__2_0()
	{
	}
}
