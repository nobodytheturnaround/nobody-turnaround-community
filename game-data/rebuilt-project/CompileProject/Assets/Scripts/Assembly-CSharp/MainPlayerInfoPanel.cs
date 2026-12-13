using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class MainPlayerInfoPanel : BasePanel
{

	public WardrobePanel Wardrobe;

	public ToolPanel toolPanel;

	public BagPanel bagpanel;

	public BagGarbagePanel baggarbagePanel;

	public PlayerAttributePanel AttributePanel;

	public Image PhoneIcon;

	public Image ToolIcon;

	public Image SleepVoucher;

	public Image CurClothesIcon;

	public Transform emotionTransform;

	public Toggle bagTo;

	public Toggle wardrobeTo;

	public Toggle garbageTo;

	public Toggle toolTo;

	public Sprite normalemotion;

	public Sprite happy02emotion;

	public Sprite happy03emotion;

	public Sprite newnormalemotion;

	internal long obf6_1;

	public Button CloseBtn;

	internal bool _isDrag;

	internal GameObject Dragitemgo;

	internal BuyToolPanel.ToolItme DragItem;

	internal BuyClothesPanel.BuyClothItem DragClothes;

	public bool isDrag
	{
		get
		{
			// AUTOGEN MainPlayerInfoPanel.get_isDrag
			return this._isDrag;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void OnDispose()
	{
	}

	internal void ShowHotelMask(params object[] pars)
	{
	}

	internal void obf11_2(params object[] pars)
	{
	}

	internal void ChangeTools(params object[] pars)
	{
	}

	internal void ChangeModelClothes(params object[] pars)
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void ChangeEmotinShow()
	{
	}

	public void OnDragItem(BuyToolPanel.ToolItme toolItme)
	{
	}

	public void OnDragClothes(BuyClothesPanel.BuyClothItem clothItem)
	{
	}

	internal void UpClothes()
	{
	}

	internal void obf11_3()
	{
	}

	internal void Update()
	{
	}

	public MainPlayerInfoPanel()
	{
	}

	internal void _003COnWillShowPanel_003Eb__20_0(Sprite o)
	{
	}

	internal void _003COnWillShowPanel_003Eb__20_2(Sprite p)
	{
	}

	internal void _003COnWillShowPanel_003Eb__20_3(Sprite p)
	{
	}

	internal void _003COnWillShowPanel_003Eb__20_1(Sprite o)
	{
	}

	internal void _003COnInit_003Eb__21_2(bool b)
	{
	}

	internal void _003COnInit_003Eb__21_3(bool b)
	{
	}

	internal void _003COnInit_003Eb__21_4(bool b)
	{
	}

	internal void _003COnInit_003Eb__21_5(bool b)
	{
	}

	internal void _003CChangePhone_003Eb__24_0(Sprite p)
	{
	}

	internal void _003CChangeTools_003Eb__25_0(Sprite p)
	{
	}

	internal void _003CChangeModelClothes_003Eb__26_0(Sprite o)
	{
	}

	internal void _003CShowPanel_003Eb__28_0()
	{
	}
}
