using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class BagGarbagePanel : MonoBehaviour
{
	public class ItemGarbageInfo
	{
		public GameObject item;

		public Image itemimage;

		public Text numTxt;

		public Text weightTxt;

		public Toggle to;

		public knapsackManager.GarbageInfo info;

		public Button itemBtn;

		public Button xuanzeBtn;

		public bool isXuanze;

		public ItemGarbageInfo()
		{
		}
	}



	public Text ChoiceTitle;

	public Text ChoiceDetail;

	public Text LoadTxt;

	public Image LoadImage;

	public List<ItemGarbageInfo> itemBgInfos;

	public Text MoneyTxt;

	public void OnInit()
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	public void ShowPanel()
	{
	}

	internal void SetToggleValue(ItemGarbageInfo info)
	{
	}

	public BagGarbagePanel()
	{
	}
}
