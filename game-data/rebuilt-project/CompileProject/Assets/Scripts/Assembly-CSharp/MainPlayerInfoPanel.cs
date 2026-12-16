using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class MainPlayerInfoPanel : BasePanel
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
			// AUTOGEN MainPlayerInfoPanel.set_isDrag
			ToolPanel pTVar1 = default;
			UnityEngine.UI.ScrollRect pUVar2 = default;
			WardrobePanel pWVar3 = default;
			pTVar1 = this.toolPanel;
			this._isDrag = value;
			if (value) {
				if ((pTVar1 != null) && (Comma.Seq(pUVar2 = pTVar1.scrollRect, pUVar2 != null))) {
					pUVar2.vertical = false;
					pWVar3 = this.Wardrobe;
					if ((pWVar3 != null) && (Comma.Seq(pUVar2 = pWVar3.scrollRect, pUVar2 != null))) {
						pUVar2.vertical = false;
						return;
					}
				}
			} else
			if ((pTVar1 != null) && (Comma.Seq(pUVar2 = pTVar1.scrollRect, pUVar2 != null))) {
				pUVar2.vertical = true;
				pWVar3 = this.Wardrobe;
				if ((pWVar3 != null) && (Comma.Seq(pUVar2 = pWVar3.scrollRect, pUVar2 != null))) {
					pUVar2.vertical = true;
					return;
				}
			}
			// END-AUTOGEN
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
		// AUTOGEN MainPlayerInfoPanel.ShowHotelMask
		object lVar3 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.SleepVoucher;
		if (pUVar1 != null) {
			lVar3 = pUVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).parent;
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).Find("mark");
					if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
						lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
						if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
							((UnityEngine.GameObject)lVar3).SetActive(true);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__28_0()
	{
		// AUTOGEN MainPlayerInfoPanel._ShowPanel_b__28_0
		UnityEngine.Animator lVar1 = default;
		lVar1 = this.GetComponent<UnityEngine.Animator>();
		lVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
