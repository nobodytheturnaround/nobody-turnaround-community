using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public partial class FoodPanel : MonoBehaviour
{
	public class FoodItem
	{
		public int itemid;

		public Image kuangim;

		public Image itemicon;

		public Text itemName;

		public GameObject go;

		public Toggle to;

		public FoodConfig Config;

		public bool isShow;

		public FoodItem()
		{
		}
	}




	internal List<FoodItem> foodItemList;

	internal List<FoodConfig> foodConfigs;

	public Button leftBtn;

	public Button rightBtn;

	public Text curpageTxt;

	public Image dibiaoImage;

	public Text dibiaoname;

	public Text priceTxt;

	public Text staminaTxt;

	public Text foodTxt;

	public Image foodicon;

	public Text foodname;

	public Text foodDesc;

	internal int curpagenum;

	internal int pagenum;

	public Sprite foodunknow;

	internal List<AsyncOperationHandle<Sprite>> spritecatchlist;

	public GameObject foodMask;

	internal bool isShow;

	internal int curindex;

	internal float showtime;

	public void OnWillShowPanel()
	{
	}

	internal void OnDestroy()
	{
	}

	public void OnInit()
	{
	}

	public void HidePanel()
	{
	}

	public void ShowPanel()
	{
	}

	internal void SetToggleValue(FoodConfig config)
	{
	}

	internal void Update()
	{
	}

	internal void NoticeFoodRedDot(params object[] pars)
	{
	}

	internal void UpdatePageData()
	{
	}

	public FoodPanel()
	{
	}

	internal void _003COnInit_003Eb__21_0()
	{
	}

	internal void _003COnInit_003Eb__21_1()
	{
	}

	internal void _003CSetToggleValue_003Eb__24_0(Sprite o)
	{
	}

	internal void _003CSetToggleValue_003Eb__24_1(Sprite o)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__21_0()
	{
		// AUTOGEN FoodPanel._OnInit_b__21_0
		FrameWork.AudioManager __this_00 = default;
		int iVar2 = default;
		FrameWork.GameManager pFVar1 = default;
		iVar2 = (int)(this.curpagenum + -1);
		this.curpagenum = iVar2;
		if (iVar2 < 1) {
			this.curpagenum = this.pagenum;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.UpdatePageData();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__21_1()
	{
		// AUTOGEN FoodPanel._OnInit_b__21_1
		FrameWork.AudioManager __this_00 = default;
		int iVar2 = default;
		FrameWork.GameManager pFVar1 = default;
		iVar2 = (int)(this.curpagenum + 1);
		if (this.pagenum < iVar2) {
			iVar2 = 1;
		}
		this.curpagenum = iVar2;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.UpdatePageData();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
