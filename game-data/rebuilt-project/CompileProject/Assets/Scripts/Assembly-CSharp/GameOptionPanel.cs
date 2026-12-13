using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class GameOptionPanel : BasePanel
{
	public Slider musicSlider;

	public Slider soundSlider;

	public Button rpLeftButton;

	public Button rprightButton;

	public Button leftFullScreen;

	public Button rightFullScreen;

	public Text musicText;

	public Text soundText;

	public Text rpText;

	public Text fsText;

	public Button setBtn;

	public Button quitBtn;

	internal List<Resolution> resolutionslist;

	internal Resolution[] resolutions;

	internal int rpIndex;

	internal bool isfullScreen;

	internal float musicVolume;

	public Button leftQualityBtn;

	public Button rightQualityBtn;

	public Text QualityText;

	internal int _qualityindex;

	public Button leftVsyncButton;

	public Button rightVsyncButton;

	public Text vsyncText;

	public Toggle setResloutionto;

	internal bool _isOpenVsync;

	public Button leftVoiceButton;

	public Button rightVoiceButton;

	public Text voiceText;

	internal bool _isOpenVoice;

	internal bool isResoulation;

	internal int QualityIndex
	{
		get
		{
			// AUTOGEN GameOptionPanel.get_QualityIndex
			return this._qualityindex;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public bool IsOpenVsync
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool IsOpenVoice
	{
		get
		{
			// AUTOGEN GameOptionPanel.get_IsOpenVoice
			return this._isOpenVoice;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	internal void ChangeVsyncState()
	{
		// AUTOGEN GameOptionPanel.ChangeVsyncState
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.IsOpenVsync = Cv.B(this._isOpenVsync == false);
		return;
		// END-AUTOGEN
	}

	internal void ChangeVoiceState()
	{
		// AUTOGEN GameOptionPanel.ChangeVoiceState
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.IsOpenVoice = Cv.B(this._isOpenVoice == false);
		return;
		// END-AUTOGEN
	}

	public void SetFunction()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void ChangeFullScreen()
	{
	}

	internal void LeftrpSet()
	{
	}

	internal void RightrpSet()
	{
	}

	internal void MusicChangeVolum(float t)
	{
	}

	internal void SoundChangeVolum(float t)
	{
	}

	public override void HidePanel()
	{
	}

	public GameOptionPanel()
	{
	}

	internal void _003COnWillShowPanel_003Eb__40_0(bool b)
	{
	}

	internal void _003COnInit_003Eb__41_0()
	{
	}

	internal void _003COnInit_003Eb__41_1()
	{
	}

	internal void _003COnInit_003Eb__41_2()
	{
	}
}
