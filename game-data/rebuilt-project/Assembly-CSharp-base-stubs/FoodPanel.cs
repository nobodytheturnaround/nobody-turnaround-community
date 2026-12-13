using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public class FoodPanel : MonoBehaviour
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




	private List<FoodItem> foodItemList;

	private List<FoodConfig> foodConfigs;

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

	private int curpagenum;

	private int pagenum;

	public Sprite foodunknow;

	private List<AsyncOperationHandle<Sprite>> spritecatchlist;

	public GameObject foodMask;

	private bool isShow;

	private int curindex;

	private float showtime;

	public void OnWillShowPanel()
	{
	}

	private void OnDestroy()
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

	private void SetToggleValue(FoodConfig config)
	{
	}

	private void Update()
	{
	}

	private void NoticeFoodRedDot(params object[] pars)
	{
	}

	private void UpdatePageData()
	{
	}

	public FoodPanel()
	{
	}

	private void _003COnInit_003Eb__21_0()
	{
	}

	private void _003COnInit_003Eb__21_1()
	{
	}

	private void _003CSetToggleValue_003Eb__24_0(Sprite o)
	{
	}

	private void _003CSetToggleValue_003Eb__24_1(Sprite o)
	{
	}
}
