using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class WareHouseSelfOperate : MonoBehaviour
{

	public GameObject contentTips;

	public Text titleTips;

	public Image FillImage;

	public Text totimeText;

	internal WarehousePanel warehousePanel;

	internal string[] contentStr;

	internal int contentIndex;

	internal float tempTime;

	internal bool isSelfOperateOver;

	internal OnLineShopSystem _OnLineShopSystem;

	internal string[] showContent;

	public Image ScaleImage;

	internal Tween ScaleTween;

	internal void OnWillShowPanel()
	{
	}

	public void ShowPanel(WarehousePanel _warehousePanel, int jumoMinitues, UnityAction action)
	{
	}

	public void HidePanel()
	{
	}

	internal void Update()
	{
	}

	public WareHouseSelfOperate()
	{
	}
}
