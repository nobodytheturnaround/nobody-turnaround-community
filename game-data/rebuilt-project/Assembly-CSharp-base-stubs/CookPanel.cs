using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class CookPanel : BasePanel
{



	private Image progress;

	public GameObject cookAnim;

	public RectTransform container;

	public RectTransform itemsContainer;

	public GameObject itemPrefab;

	public Button exitButton;

	public Button cookButton;

	private List<CookDragItem> cookDragItems;

	public List<CookItemSlot> cookUseItems;

	private List<CookItem> cookItemsInSlosts;

	private SpriteLoader spriteLoader;

	public GameObject cookResultPanel;

	public Text cookResulText1;

	public Text cookResulText2;

	public Button putToBx;

	public Image foodIcon;

	public Text foodName;

	private static bool IsChief
	{
		get
		{
			return default;
		}
	}

	public override void OnInit()
	{
	}

	private void CancleSelect(CookItemSlot cookDragItem)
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

	private void RefreshCookUseItems()
	{
	}

	private void OnSelectItem(CookDragItem item)
	{
	}

	private void ShowText(string text)
	{
	}

	private void OnExit()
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

	private void obf6_1()
	{
	}

	private void CookComplete(CookFood cookFood)
	{
	}

	public CookPanel()
	{
	}

	private void _003CCookComplete_003Eb__33_0()
	{
	}
}
