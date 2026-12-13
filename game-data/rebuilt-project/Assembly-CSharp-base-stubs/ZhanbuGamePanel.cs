using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class ZhanbuGamePanel : BasePanel
{
	public enum ZhanBuStage
	{
		None = 0,
		Ready = 1,
		Show = 2
	}


	public GameObject wuguiObj;

	public IPointerHandler startZhanbuhandler;

	public Button quitBtn;

	public GameObject settlementObj;

	public Sprite yangyaoSprite;

	public Sprite yinyaoSprite;

	public AudioClip zhanbuClip;

	public Sprite normalGuiKe;

	public Sprite triggerGuiKe;

	public Text guaming;

	public Transform contentParent;

	public Text gaikuoTxt;

	public Text guaci1Txt;

	public Text guaci2Txt;

	public CanvasGroup guaciParent;

	public Transform resultParent;

	private ZhanBuStage _curstage;

	private ZhanBuConfig zhanBuConfig;

	public ZhanBuStage CurZhanBuStage
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnInit()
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

	public ZhanbuGamePanel()
	{
	}

	private void _003Cset_CurZhanBuStage_003Eb__20_0()
	{
	}

	private void _003Cset_CurZhanBuStage_003Eb__20_1()
	{
	}

	private void _003Cset_CurZhanBuStage_003Eb__20_2()
	{
	}

	private void _003COnInit_003Eb__21_1()
	{
	}

	private void _003COnInit_003Eb__21_2()
	{
	}

	private void _003COnInit_003Eb__21_3()
	{
	}
}
