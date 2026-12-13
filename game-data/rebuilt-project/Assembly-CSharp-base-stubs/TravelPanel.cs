using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class TravelPanel : BasePanel
{




	private bool isClick;

	public Button ExitBtn;

	public Text moneyText;

	public Sprite mouseDownSprite;

	public Sprite mouseUpSprite;

	public Button travelBtn;

	public Button fellowBtn;

	public Transform btnContent;

	private TravelCom nowCfg;

	public Text TipWordText;

	public Image TipImg;

	public Button m_button;

	public AudioSource audioBGM;

	public Sprite[] audioImgs;

	private bool isFrist;

	private bool _isMute;

	private bool isFriend;

	private bool isMute
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void SetMute(bool _value)
	{
	}

	private void InitContent()
	{
	}

	public void FriendClickToTravel()
	{
	}

	public void Click(int id)
	{
	}

	private void ClickToTravel()
	{
	}

	private void ResetClick()
	{
	}

	private void ClickOverHidePanel()
	{
	}

	private void Over()
	{
	}

	public TravelPanel()
	{
	}

	private void _003CInitContent_003Eb__24_0()
	{
	}

	private void _003CClick_003Eb__26_0(AudioClip o)
	{
	}

	private void _003CClick_003Eb__26_1(Sprite o)
	{
	}
}
