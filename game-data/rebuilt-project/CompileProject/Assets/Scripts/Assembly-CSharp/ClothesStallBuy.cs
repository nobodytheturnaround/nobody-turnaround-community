using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class ClothesStallBuy : BasePanel
{
	public class StallBuyClothItem
	{
		public Toggle to;

		public GameObject go;

		public Image icon;

		public int itemid;

		public ItemChothesConfig config;

		public StallBuyClothItem()
		{
		}
	}





	internal List<StallBuyClothItem> clothesItemList;

	public Text title;

	public Text desc;

	public Button buyBtn;

	public Text curPlayerMoney;

	public Text tishiText;

	public GameObject DetailsObj;

	internal StallBuyClothItem curselectItem;

	internal List<Sprite> randomSprite;

	public Text ClothesPropertiesText;

	internal bool isUpdateRandom;

	public override void OnInit()
	{
	}

	internal void ReadySprite()
	{
	}

	internal void SetToggleValue(StallBuyClothItem item)
	{
	}

	internal void SetClothesInfo(StallBuyClothItem item)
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

	internal void Update()
	{
	}

	public ClothesStallBuy()
	{
	}

	internal void _003COnInit_003Eb__11_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__11_0()
	{
	}

	// LAMBDAGEN-END

}
