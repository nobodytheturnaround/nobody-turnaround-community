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

public class HomeLockerPanel : BasePanel
{
	public enum ToolItemState
	{
		道具 = 0,
		衣物 = 1,
		废品 = 2,
		小商品 = 3
	}


















	private List<ToolItem> homeItemList;

	private List<ToolItem> bagItemList;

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

	private float itemcount;

	private float maxItemCount;

	private bool isHold;

	private ToolItem holdItem;

	private float loadtime;

	private bool isLoading;

	private ToolItem loadItem;

	private Dictionary<string, Sprite> keyValuePairs;

	private float itemCount
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void HidePanel()
	{
	}

	private bool ResetKeyValue()
	{
		return default;
	}

	protected override void OnWillShowPanel()
	{
	}

	private void ResetUI()
	{
	}

	protected override void Start()
	{
	}

	private void RefreshPanel()
	{
	}

	private void AddHomeItemLattice(int number)
	{
	}

	private ToolItem AddItemList(Transform t)
	{
		return null;
	}

	private void SetOnPointerEvent(ToolItem item)
	{
	}

	private ToolItem GetTarget(ToolItem item)
	{
		return null;
	}

	private bool obf9_1(ToolItem item)
	{
		return default;
	}

	private void OnPointerDown(PointerEventData eventData)
	{
	}

	private void OnPointerDrag(PointerEventData eventData)
	{
	}

	private void OnPointerUp(PointerEventData eventData)
	{
	}

	private void RefreshHoldItem()
	{
	}

	private void RefreshLoadItem()
	{
	}

	private ClothesSaveData GetClothesConfig(int id)
	{
		return null;
	}

	private void SetToggleValue(ToolItem item)
	{
	}

	private void ShowItemMoreOpertionPanel(ToolItem item, ToolItem target)
	{
	}

	private void ItemToBag(ToolItem item, ToolItem target, float number)
	{
	}

	private void ItemToHome(ToolItem item, ToolItem target, float number)
	{
	}

	private void ResetItem(ToolItem item)
	{
	}

	private bool BagAllowAddItem(ToolItemState state, int itemID)
	{
		return default;
	}

	private void HomeAllowAdd(ToolItemState state)
	{
	}

	private void RefreshButton()
	{
	}

	private void RefreshToggleTitle()
	{
	}

	private void ChangeScrollView(ToolItemState state)
	{
	}

	private void ResetBagScrollView()
	{
	}

	private void ResetHomeScrollView()
	{
	}

	private void SetHomeScrollView(Vector2 pos)
	{
	}

	private void SetBagScrollView(Vector2 pos)
	{
	}

	private void RefreshMyBagDaoJu()
	{
	}

	private void RefreshMyBagYiWu()
	{
	}

	private void RefreshMyBagFeiPin()
	{
	}

	private void ResetWeight()
	{
	}

	private void RefreshMyBagShangPin()
	{
	}

	private void RefreshHome(ToolItemState state)
	{
	}

	public HomeLockerPanel()
	{
	}

	private void _003CRefreshButton_003Eb__64_0()
	{
	}

	private void _003CRefreshButton_003Eb__64_1()
	{
	}

	private void _003CRefreshButton_003Eb__64_2()
	{
	}

	private void _003CRefreshButton_003Eb__64_3()
	{
	}

	private void _003CRefreshToggleTitle_003Eb__65_0(bool b)
	{
	}

	private void _003CRefreshToggleTitle_003Eb__65_1(bool b)
	{
	}

	private void _003CRefreshToggleTitle_003Eb__65_2(bool b)
	{
	}

	private void _003CRefreshToggleTitle_003Eb__65_3(bool b)
	{
	}
}
