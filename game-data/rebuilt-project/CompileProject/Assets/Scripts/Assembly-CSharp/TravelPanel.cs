using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class TravelPanel : BasePanel
{




	internal bool isClick;

	public Button ExitBtn;

	public Text moneyText;

	public Sprite mouseDownSprite;

	public Sprite mouseUpSprite;

	public Button travelBtn;

	public Button fellowBtn;

	public Transform btnContent;

	internal TravelCom nowCfg;

	public Text TipWordText;

	public Image TipImg;

	public Button m_button;

	public AudioSource audioBGM;

	public Sprite[] audioImgs;

	internal bool isFrist;

	internal bool _isMute;

	internal bool isFriend;

	internal bool isMute
	{
		get
		{
			// AUTOGEN TravelPanel.get_isMute
			return this._isMute;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public override void HidePanel()
	{
		// AUTOGEN TravelPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xb9);
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void SetMute(bool _value)
	{
	}

	internal void InitContent()
	{
	}

	public void FriendClickToTravel()
	{
	}

	public void Click(int id)
	{
	}

	internal void ClickToTravel()
	{
	}

	internal void ResetClick()
	{
		// AUTOGEN TravelPanel.ResetClick
		this.isFriend = false;
		this.isClick = false;
		return;
		// END-AUTOGEN
	}

	internal void ClickOverHidePanel()
	{
	}

	internal void Over()
	{
		// AUTOGEN TravelPanel.Over
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0xb9);
		return;
		// END-AUTOGEN
	}

	public TravelPanel()
	{
	}

	internal void _003CInitContent_003Eb__24_0()
	{
	}

	internal void _003CClick_003Eb__26_0(AudioClip o)
	{
	}

	internal void _003CClick_003Eb__26_1(Sprite o)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _InitContent_b__24_0()
	{
		// AUTOGEN TravelPanel._InitContent_b__24_0
		this.isMute = Cv.B(this._isMute == false);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
