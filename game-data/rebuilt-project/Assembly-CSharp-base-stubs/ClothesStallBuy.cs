using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class ClothesStallBuy : BasePanel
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





	private List<StallBuyClothItem> clothesItemList;

	public Text title;

	public Text desc;

	public Button buyBtn;

	public Text curPlayerMoney;

	public Text tishiText;

	public GameObject DetailsObj;

	private StallBuyClothItem curselectItem;

	private List<Sprite> randomSprite;

	public Text ClothesPropertiesText;

	private bool isUpdateRandom;

	public override void OnInit()
	{
	}

	private void ReadySprite()
	{
	}

	private void SetToggleValue(StallBuyClothItem item)
	{
	}

	private void SetClothesInfo(StallBuyClothItem item)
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

	private void Update()
	{
	}

	public ClothesStallBuy()
	{
	}

	private void _003COnInit_003Eb__11_0()
	{
	}
}
