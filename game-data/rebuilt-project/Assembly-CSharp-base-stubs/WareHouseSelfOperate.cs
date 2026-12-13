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

	private WarehousePanel warehousePanel;

	private string[] contentStr;

	private int contentIndex;

	private float tempTime;

	private bool isSelfOperateOver;

	private OnLineShopSystem _OnLineShopSystem;

	private string[] showContent;

	public Image ScaleImage;

	private Tween ScaleTween;

	private void OnWillShowPanel()
	{
	}

	public void ShowPanel(WarehousePanel _warehousePanel, int jumoMinitues, UnityAction action)
	{
	}

	public void HidePanel()
	{
	}

	private void Update()
	{
	}

	public WareHouseSelfOperate()
	{
	}
}
