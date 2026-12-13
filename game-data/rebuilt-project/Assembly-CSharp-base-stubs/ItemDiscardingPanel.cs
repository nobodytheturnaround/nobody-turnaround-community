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

	private ItemDiscardingPanelViewCom viewCom;

	private bool _isDrag;

	public AudioSource audio;

	private GameObject Dragitemgo;

	private BuyToolPanel.ToolItme DragItem;

	private BuyClothesPanel.BuyClothItem DragClothes;

	private BagGarbagePanel.ItemGarbageInfo DragGarbage;

	private BagPanel.ItemBgInfo DragItemBag;

	public bool isDrag
	{
		get
		{
			return default;
		}
		set
		{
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

	private void Update()
	{
	}

	private void obf11_1()
	{
	}

	private void UpClothes()
	{
	}

	private void UpGarbage()
	{
	}

	private void UpIteminfo()
	{
	}

	public ItemDiscardingPanel()
	{
	}

	private void _003COnInit_003Eb__11_1(bool b)
	{
	}

	private void _003COnInit_003Eb__11_2(bool b)
	{
	}

	private void _003COnInit_003Eb__11_3(bool b)
	{
	}

	private void _003COnInit_003Eb__11_4(bool b)
	{
	}

	[DebuggerHidden]
	private void _003C_003En__0(object[] objs)
	{
	}
}
