using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class HomeLockerPanel : BasePanel
{
	public enum ToolItemState
	{
		道具 = 0,
		衣物 = 1,
		废品 = 2,
		小商品 = 3
	}


















	internal List<ToolItem> homeItemList;

	internal List<ToolItem> bagItemList;

	public Text MoneyText;

	public Transform bagcontent;

	public Transform homecontent;

	public Toggle[] titlesTo;

	public GameObject mouseObj;

	public Text additionalTitle;

	public Text title;

	public Text desc;

	public Text weightTxt;

	public Image weightImg;

	public Transform shangpinTip;

	public Button ExitBtn;

	public List<SmallGamePointerEvent> viewPointerTrans;

	public int lockerMaximum;

	public int bagMaximum;

	public Text guiziTitleTxt;

	public Transform noticePanel;

	public Image noticeIconImg;

	public Text noticeNumText;

	public Text inputNumText;

	public Button maxNumberBtn;

	public Button minNumberBtn;

	public Button noticeAddBtn;

	public Button noticeSubBtn;

	public Button querenBtn;

	public Button quxiaoBtn;

	internal float itemcount;

	internal float maxItemCount;

	internal bool isHold;

	internal ToolItem holdItem;

	internal float loadtime;

	internal bool isLoading;

	internal ToolItem loadItem;

	internal Dictionary<string, Sprite> keyValuePairs;

	internal float itemCount
	{
		get
		{
			// AUTOGEN HomeLockerPanel.get_itemCount
			return this.itemcount;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public override void HidePanel()
	{
		// AUTOGEN HomeLockerPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xd0);
		return;
		// END-AUTOGEN
	}

	internal bool ResetKeyValue()
	{
		return default;
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN HomeLockerPanel.OnWillShowPanel
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	internal void ResetUI()
	{
	}

	protected override void Start()
	{
	}

	internal void RefreshPanel()
	{
	}

	internal void AddHomeItemLattice(int number)
	{
	}

	internal ToolItem AddItemList(Transform t)
	{
		return null;
	}

	internal void SetOnPointerEvent(ToolItem item)
	{
	}

	internal ToolItem GetTarget(ToolItem item)
	{
		return null;
	}

	internal bool obf9_1(ToolItem item)
	{
		return default;
	}

	internal void OnPointerDown(PointerEventData eventData)
	{
	}

	internal void OnPointerDrag(PointerEventData eventData)
	{
	}

	internal void OnPointerUp(PointerEventData eventData)
	{
	}

	internal void RefreshHoldItem()
	{
	}

	internal void RefreshLoadItem()
	{
		// AUTOGEN HomeLockerPanel.RefreshLoadItem
		this.isLoading = false;
		this.loadItem = null;
		this.loadtime = 0.0f;
		return;
		// END-AUTOGEN
	}

	internal ClothesSaveData GetClothesConfig(int id)
	{
		return null;
	}

	internal void SetToggleValue(ToolItem item)
	{
	}

	internal void ShowItemMoreOpertionPanel(ToolItem item, ToolItem target)
	{
	}

	internal void ItemToBag(ToolItem item, ToolItem target, float number)
	{
	}

	internal void ItemToHome(ToolItem item, ToolItem target, float number)
	{
	}

	internal void ResetItem(ToolItem item)
	{
		// AUTOGEN HomeLockerPanel.ResetItem
		UnityEngine.UI.Text pUVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pUVar1 = this.title;
		if (pUVar1 != null) {
			pUVar1.text = "";
			pUVar1 = this.desc;
			if (pUVar1 != null) {
				pUVar1.text = "";
				pUVar1 = this.additionalTitle;
				if (pUVar1 != null) {
					pUVar1.text = "";
					if (item != null) {
						if (item.parameter <= 0.0f) {
							pUVar2 = item.go;
							if (pUVar2 == null) {
								throw new System.NullReferenceException();
							}
							pUVar2.SetActive(false);
						}
						item.itemid = 0;
						item.id = 0;
						item.weight = 0.0f;
						item.parameter = 0.0f;
						item.isDrag = false;
						return;
					}
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	internal bool BagAllowAddItem(ToolItemState state, int itemID)
	{
		return default;
	}

	internal void HomeAllowAdd(ToolItemState state)
	{
	}

	internal void RefreshButton()
	{
		// AUTOGEN HomeLockerPanel.RefreshButton
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.noticeAddBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.noticeAddBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._RefreshButton_b__64_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pUVar1 = this.noticeSubBtn;
					if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
						pUVar2.RemoveAllListeners();
						pUVar1 = this.noticeSubBtn;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._RefreshButton_b__64_1);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								pUVar1 = this.maxNumberBtn;
								if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
									pUVar2.RemoveAllListeners();
									pUVar1 = this.maxNumberBtn;
									if (pUVar1 != null) {
										pUVar2 = pUVar1.onClick;
										lVar4 = new UnityEngine.Events.UnityAction(this._RefreshButton_b__64_2);
										if (pUVar2 != null) {
											pUVar2.AddListener(lVar4);
											pUVar1 = this.minNumberBtn;
											if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
												pUVar2.RemoveAllListeners();
												pUVar1 = this.minNumberBtn;
												if (pUVar1 != null) {
													pUVar2 = pUVar1.onClick;
													lVar4 = new UnityEngine.Events.UnityAction(this._RefreshButton_b__64_3);
													if (pUVar2 != null) {
														pUVar2.AddListener(lVar4);
														return;
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void RefreshToggleTitle()
	{
	}

	internal void ChangeScrollView(ToolItemState state)
	{
	}

	internal void ResetBagScrollView()
	{
	}

	internal void ResetHomeScrollView()
	{
	}

	internal void SetHomeScrollView(Vector2 pos)
	{
	}

	internal void SetBagScrollView(Vector2 pos)
	{
	}

	internal void RefreshMyBagDaoJu()
	{
	}

	internal void RefreshMyBagYiWu()
	{
	}

	internal void RefreshMyBagFeiPin()
	{
	}

	internal void ResetWeight()
	{
	}

	internal void RefreshMyBagShangPin()
	{
	}

	internal void RefreshHome(ToolItemState state)
	{
	}

	public HomeLockerPanel()
	{
	}

	internal void _003CRefreshButton_003Eb__64_0()
	{
	}

	internal void _003CRefreshButton_003Eb__64_1()
	{
	}

	internal void _003CRefreshButton_003Eb__64_2()
	{
	}

	internal void _003CRefreshButton_003Eb__64_3()
	{
	}

	internal void _003CRefreshToggleTitle_003Eb__65_0(bool b)
	{
	}

	internal void _003CRefreshToggleTitle_003Eb__65_1(bool b)
	{
	}

	internal void _003CRefreshToggleTitle_003Eb__65_2(bool b)
	{
	}

	internal void _003CRefreshToggleTitle_003Eb__65_3(bool b)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _RefreshButton_b__64_0()
	{
	}

	internal void _RefreshButton_b__64_1()
	{
	}

	internal void _RefreshButton_b__64_2()
	{
		// AUTOGEN HomeLockerPanel._RefreshButton_b__64_2
		this.itemCount = this.maxItemCount;
		return;
		// END-AUTOGEN
	}

	internal void _RefreshButton_b__64_3()
	{
	}

	// LAMBDAGEN-END

}
