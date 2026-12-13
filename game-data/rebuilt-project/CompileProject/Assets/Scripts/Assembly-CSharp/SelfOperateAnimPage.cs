using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class SelfOperateAnimPage : MonoBehaviour
{



	public GameObject contentTips;

	public Text textTips1;

	public Text textTips2;

	public Text textTips3;

	public Text titleTips;

	public Image FillImage;

	public Text totimeText;

	internal OnlineShopPanel onlineShopPanel;

	internal string[] contentStr;

	internal string[] shangjiacontentStr;

	internal string[] setpricecontentStr;

	internal string[] agreeorrefusedcontentStr;

	internal int contentIndex;

	internal float tempTime;

	internal bool isSelfOperateOver;

	internal OnLineShopSystem _OnLineShopSystem;

	internal string[] showContent;

	public Button closeBtn;

	public Image ScaleImage;

	internal Tween ScaleTween;

	public GameObject zhiboObj;

	public GameObject otherObj;

	internal void OnWillShowPanel()
	{
	}

	public void ShowPanel(OnlineShopPanel _onlineShopPanel, int type, int jumoMinitues, UnityAction action)
	{
	}

	public void ShowPanel(OnlineShopPanel _onlineShopPanel, int jumpHour)
	{
	}

	internal void ProcessSelfOver(int jumpHour)
	{
	}

	public void HidePanel()
	{
	}

	internal void Update()
	{
	}

	public SelfOperateAnimPage()
	{
	}

	internal void _003CProcessSelfOver_003Eb__25_0()
	{
	}
}
