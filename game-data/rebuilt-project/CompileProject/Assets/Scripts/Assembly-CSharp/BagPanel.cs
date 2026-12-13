using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public sealed class BagPanel : MonoBehaviour
{
	public class ItemBgInfo
	{
		public GameObject item;

		public Image itemimage;

		public Text numTxt;

		public Text weightTxt;

		public Toggle to;

		public knapsackManager.StallItemInfo info;

		public Button itemBtn;

		public Button xuanzeBtn;

		public bool isXuanze;

		public ItemBgInfo()
		{
		}
	}



	public Text ChoiceTitle;

	public Text ChoiceDetail;

	public Text LoadTxt;

	public Image LoadImage;

	public List<ItemBgInfo> itemBgInfos;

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

	internal void SetToggleValue(ItemBgInfo info)
	{
	}

	public BagPanel()
	{
	}
}
