using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public partial class WashClothesPanel : BasePanel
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

	internal int nowHour;

	internal int nowSeconds;

	internal DateTime nowTime;

	internal Dictionary<int, ClothesSaveData> clothDic;

	internal Dictionary<int, SaveWashClothesData> washClothesDic;

	internal Dictionary<int, ClothesSaveData> airClothesDic;

	internal Dictionary<int, WashClothCom> beibaoComArr;

	internal Dictionary<int, WashClothCom> washClothesComArr;

	internal Dictionary<int, WashClothCom> airClothesComArr;

	internal bool curWasherStart;

	internal bool WasherStart;

	internal bool AirStart;

	internal bool isHold;

	internal WashClothCom holdUp;

	internal string[] updatestr;

	public int OverTimeHour;

	public int OverTimeMinute;

	public DateTime OverTime;

	internal float updatetime;

	internal int updatecount;

	internal List<ClothesSaveData> clothconfigs;

	public bool IsToBag
	{
		get
		{
			// AUTOGEN WashClothesPanel.get_IsToBag
			FrameWork.GameManager pFVar1 = default;
			System.Collections.Generic.List<ClothesSaveData> pSVar5 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return pSVar5.Count < 0x14;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal bool IsAirClothesNull
	{
		get
		{
			// AUTOGEN WashClothesPanel.get_IsAirClothesNull
			System.Collections.Generic.Dictionary<int, WashClothCom> pSVar1 = default;
			System.Collections.Generic.Dictionary<int, ClothesSaveData> pSVar2 = default;
			pSVar1 = this.airClothesComArr;
			return pSVar2.Count - 0 < pSVar1.Count - 0;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal bool IsClothesNull
	{
		get
		{
			// AUTOGEN WashClothesPanel.get_IsClothesNull
			System.Collections.Generic.Dictionary<int, WashClothCom> pSVar1 = default;
			System.Collections.Generic.Dictionary<int, ClothesSaveData> pSVar2 = default;
			pSVar1 = this.beibaoComArr;
			return pSVar2.Count - 0 < pSVar1.Count - 0;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal bool IsWashClothesNull
	{
		get
		{
			// AUTOGEN WashClothesPanel.get_IsWashClothesNull
			System.Collections.Generic.Dictionary<int, WashClothCom> pSVar1 = default;
			System.Collections.Generic.Dictionary<int, SaveWashClothesData> pSVar2 = default;
			pSVar1 = this.washClothesComArr;
			return pSVar2.Count - 0 < pSVar1.Count - 0;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN WashClothesPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.AudioManager pFVar2 = default;
		UnityEngine.AudioSource pUVar3 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_AudioManager, pFVar2 != null))) && (Comma.Seq(pUVar3 = pFVar2.npccontentSource, pUVar3 != null))) {
			pUVar3.Stop();
			this.SaveTime();
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_UIManager, __this_00 != null))) {
				__this_00.UnloadPanel((PanelName)0xa9);
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void Init()
	{
	}

	internal void SaveTime()
	{
	}

	internal void Update()
	{
	}

	public void OnClickWashBtn()
	{
	}

	internal void SetWashTimeText(int _hour, int _minute, int _days)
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

	internal void AddToAirClothes(SaveWashClothesData data, int key = -1)
	{
	}

	internal void obf8_1(ClothesSaveData com, int key = -1)
	{
	}

	internal void GetOutAirClothes(int key)
	{
	}

	internal void GetOutWashClothes(int key)
	{
	}

	internal void GetOutBag(int key)
	{
	}

	internal void ToWashClothes(int key, ClothesSaveData data, Sprite _sprite)
	{
	}

	internal void RefreshWashBtn()
	{
		// AUTOGEN WashClothesPanel.RefreshWashBtn
		System.Collections.Generic.Dictionary<int, SaveWashClothesData> pSVar1 = default;
		pSVar1 = this.washClothesDic;
		this.EnableTradeBtn(this.WashBtn, Cv.B(0 < pSVar1.Count - 0));
		return;
		// END-AUTOGEN
	}

	internal ClothesSaveData IsPlayerHoldList(int ID)
	{
		return null;
	}

	internal void DestroyHoldItem()
	{
	}

	internal void RefreshHoldItem()
	{
	}

	internal void InitContent()
	{
	}

	internal void RefreshWashContent()
	{
	}

	internal void ResetWashTimeText(bool _ws, bool _cws)
	{
	}

	internal void EnableTradeBtn(Button btn, bool isEnable)
	{
	}

	internal int GetSubNowMinute(DateTime _nowtime, int _hour, int _seconds)
	{
		return default;
	}

	internal void RefreshAirContent()
	{
	}

	internal void RefreshMyContent()
	{
	}

	public WashClothesPanel()
	{
	}

	internal void _003CShowPanel_003Eb__2_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__2_0()
	{
		// AUTOGEN WashClothesPanel._ShowPanel_b__2_0
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.SaveTime();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0xa9);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
