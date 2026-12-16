using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class BingXiangPanelNew : BasePanel
{

	public Button btnTakeOut;

	public Button btnEat;

	public Button btnEsc;

	public GameObject temp1;

	public GameObject temp2;

	public Text bxInfo;

	public Image foodIcon;

	public Text foodName;

	public Text hungerText;

	public Text satisfyText;

	public Text expireDateText;

	public List<BingXiangItem> bingXiangItems;

	internal int index;

	internal SpriteLoader spriteLoader;

	public override void OnInit()
	{
	}

	internal void OnFoodSelect(int idx)
	{
		// AUTOGEN BingXiangPanelNew.OnFoodSelect
		BingXiangItem pBVar2 = default;
		System.Collections.Generic.List<BingXiangItem> pSVar1 = default;
		pSVar1 = this.bingXiangItems;
		if (pSVar1 != null) {
			pBVar2 = pSVar1[idx];
			if (pBVar2 != null) {
				if (pBVar2.food != null) {
					this.index = idx;
					this.RefreshFoodList();
				}
				return;
			}
		}
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BingXiangPanelNew.HidePanel
		FrameWork.UIManager __this_00 = default;
		SpriteLoader __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_UIManager, __this_00 != null))) {
			__this_00.UnloadPanel((PanelName)0xd1);
			__this_01 = this.spriteLoader;
			if (__this_01 != null) {
				__this_01.UnLoad();
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void RefreshFoodList()
	{
	}

	internal void OnEat()
	{
	}

	internal void OnTakeOut()
	{
	}

	internal void OnEsc()
	{
		// AUTOGEN BingXiangPanelNew.OnEsc
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0xd1);
		return;
		// END-AUTOGEN
	}

	public BingXiangPanelNew()
	{
	}
}
