using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class CookPanel : BasePanel
{



	internal Image progress;

	public GameObject cookAnim;

	public RectTransform container;

	public RectTransform itemsContainer;

	public GameObject itemPrefab;

	public Button exitButton;

	public Button cookButton;

	internal List<CookDragItem> cookDragItems;

	public List<CookItemSlot> cookUseItems;

	internal List<CookItem> cookItemsInSlosts;

	internal SpriteLoader spriteLoader;

	public GameObject cookResultPanel;

	public Text cookResulText1;

	public Text cookResulText2;

	public Button putToBx;

	public Image foodIcon;

	public Text foodName;

	internal static bool IsChief
	{
		get
		{
			// AUTOGEN CookPanel.get_IsChief
			CourseData pCVar5 = default;
			FrameWork.GameManager pFVar1 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return (long)pCVar5._cookcertificate == 1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public override void OnInit()
	{
	}

	internal void CancleSelect(CookItemSlot cookDragItem)
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN CookPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		SpriteLoader __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_UIManager, __this_00 != null))) {
			__this_00.UnloadPanel((PanelName)0xd2);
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

	internal void RefreshCookUseItems()
	{
	}

	internal void OnSelectItem(CookDragItem item)
	{
	}

	internal void ShowText(string text)
	{
	}

	internal void OnExit()
	{
	}

	public static bool CanCookByGirl()
	{
		return default;
	}

	public static CookFood AutoCookByGirl()
	{
		return null;
	}

	public static CookFood Cook(List<int> ids, bool fromGirl, bool ignoreReceipe = false)
	{
		return null;
	}

	public static ItemVegetablesConfig GetVegeTableItem(int id)
	{
		return null;
	}

	internal void obf6_1()
	{
	}

	internal void CookComplete(CookFood cookFood)
	{
	}

	public CookPanel()
	{
	}

	internal void _003CCookComplete_003Eb__33_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _CookComplete_b__33_0()
	{
		// AUTOGEN CookPanel._CookComplete_b__33_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.cookResultPanel;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pFVar2 = FrameWork.GameManager.Instance;
			if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound("chess_Choese");
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
