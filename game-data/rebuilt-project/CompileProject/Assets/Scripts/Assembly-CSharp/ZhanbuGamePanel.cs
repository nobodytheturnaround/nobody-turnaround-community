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

	internal ZhanBuStage _curstage;

	internal ZhanBuConfig zhanBuConfig;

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

	internal void _003Cset_CurZhanBuStage_003Eb__20_0()
	{
	}

	internal void _003Cset_CurZhanBuStage_003Eb__20_1()
	{
	}

	internal void _003Cset_CurZhanBuStage_003Eb__20_2()
	{
	}

	internal void _003COnInit_003Eb__21_1()
	{
	}

	internal void _003COnInit_003Eb__21_2()
	{
	}

	internal void _003COnInit_003Eb__21_3()
	{
	}
}
