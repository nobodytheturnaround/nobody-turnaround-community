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

	private OnlineShopPanel onlineShopPanel;

	private string[] contentStr;

	private string[] shangjiacontentStr;

	private string[] setpricecontentStr;

	private string[] agreeorrefusedcontentStr;

	private int contentIndex;

	private float tempTime;

	private bool isSelfOperateOver;

	private OnLineShopSystem _OnLineShopSystem;

	private string[] showContent;

	public Button closeBtn;

	public Image ScaleImage;

	private Tween ScaleTween;

	public GameObject zhiboObj;

	public GameObject otherObj;

	private void OnWillShowPanel()
	{
	}

	public void ShowPanel(OnlineShopPanel _onlineShopPanel, int type, int jumoMinitues, UnityAction action)
	{
	}

	public void ShowPanel(OnlineShopPanel _onlineShopPanel, int jumpHour)
	{
	}

	private void ProcessSelfOver(int jumpHour)
	{
	}

	public void HidePanel()
	{
	}

	private void Update()
	{
	}

	public SelfOperateAnimPage()
	{
	}

	private void _003CProcessSelfOver_003Eb__25_0()
	{
	}
}
