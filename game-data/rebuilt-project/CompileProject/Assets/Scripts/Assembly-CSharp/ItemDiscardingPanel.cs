using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public class ItemDiscardingPanel : BasePanel
{


	public DiscardWardrobePanel wardrobePanel;

	public DiscardBagPanel bagPanel;

	public DiscardGarbagePanel garbagePanel;

	public DiscardToolPanel toolPanel;

	public UNoticePanel noticePanel;

	internal ItemDiscardingPanelViewCom viewCom;

	internal bool _isDrag;

	public AudioSource audio;

	internal GameObject Dragitemgo;

	internal BuyToolPanel.ToolItme DragItem;

	internal BuyClothesPanel.BuyClothItem DragClothes;

	internal BagGarbagePanel.ItemGarbageInfo DragGarbage;

	internal BagPanel.ItemBgInfo DragItemBag;

	public bool isDrag
	{
		get
		{
			// AUTOGEN ItemDiscardingPanel.get_isDrag
			return this._isDrag;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN ItemDiscardingPanel.set_isDrag
			DiscardToolPanel pDVar1 = default;
			DiscardWardrobePanel pDVar3 = default;
			UnityEngine.UI.ScrollRect pUVar2 = default;
			pDVar1 = this.toolPanel;
			this._isDrag = value;
			if (value) {
				if ((pDVar1 != null) && (Comma.Seq(pUVar2 = pDVar1.scrollRect, pUVar2 != null))) {
					pUVar2.vertical = false;
					pDVar3 = this.wardrobePanel;
					if ((pDVar3 != null) && (Comma.Seq(pUVar2 = pDVar3.scrollRect, pUVar2 != null))) {
						pUVar2.vertical = false;
						return;
					}
				}
			} else
			if ((pDVar1 != null) && (Comma.Seq(pUVar2 = pDVar1.scrollRect, pUVar2 != null))) {
				pUVar2.vertical = true;
				pDVar3 = this.wardrobePanel;
				if ((pDVar3 != null) && (Comma.Seq(pUVar2 = pDVar3.scrollRect, pUVar2 != null))) {
					pUVar2.vertical = true;
					return;
				}
			}
			// END-AUTOGEN
		}
	}

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN ItemDiscardingPanel.HidePanel
		DiscardWardrobePanel __this_00 = default;
		DiscardBagPanel __this_01 = default;
		DiscardGarbagePanel __this_02 = default;
		DiscardToolPanel __this_03 = default;
		FrameWork.UIManager __this_04 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		__this_00 = this.wardrobePanel;
		if (__this_00 != null) {
			__this_00.HidePanel();
			__this_01 = this.bagPanel;
			if (__this_01 != null) {
				__this_01.HidePanel();
				__this_02 = this.garbagePanel;
				if (__this_02 != null) {
					__this_02.HidePanel();
					__this_03 = this.toolPanel;
					if (__this_03 != null) {
						__this_03.HidePanel();
						pFVar1 = FrameWork.GameManager.Instance;
						if ((pFVar1 != null) && (Comma.Seq(__this_04 = pFVar1.m_UIManager, __this_04 != null))) {
							__this_04.UnloadPanel((PanelName)0xaf);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void OnDragItemBag(BagPanel.ItemBgInfo itemBgInfo)
	{
	}

	public void OnDragGarbage(BagGarbagePanel.ItemGarbageInfo garbageitem)
	{
	}

	public void OnDragItem(BuyToolPanel.ToolItme toolItme)
	{
	}

	public void OnDragClothes(BuyClothesPanel.BuyClothItem clothItem)
	{
	}

	internal void Update()
	{
	}

	internal void obf11_1()
	{
	}

	internal void UpClothes()
	{
	}

	internal void UpGarbage()
	{
	}

	internal void UpIteminfo()
	{
	}

	public ItemDiscardingPanel()
	{
	}

	internal void _003COnInit_003Eb__11_1(bool b)
	{
	}

	internal void _003COnInit_003Eb__11_2(bool b)
	{
	}

	internal void _003COnInit_003Eb__11_3(bool b)
	{
	}

	internal void _003COnInit_003Eb__11_4(bool b)
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
