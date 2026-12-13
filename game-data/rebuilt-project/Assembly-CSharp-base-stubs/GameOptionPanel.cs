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

	private List<Resolution> resolutionslist;

	private Resolution[] resolutions;

	private int rpIndex;

	private bool isfullScreen;

	private float musicVolume;

	public Button leftQualityBtn;

	public Button rightQualityBtn;

	public Text QualityText;

	private int _qualityindex;

	public Button leftVsyncButton;

	public Button rightVsyncButton;

	public Text vsyncText;

	public Toggle setResloutionto;

	private bool _isOpenVsync;

	public Button leftVoiceButton;

	public Button rightVoiceButton;

	public Text voiceText;

	private bool _isOpenVoice;

	private bool isResoulation;

	private int QualityIndex
	{
		get
		{
			return default;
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
			return default;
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

	private void ChangeVsyncState()
	{
	}

	private void ChangeVoiceState()
	{
	}

	public void SetFunction()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ChangeFullScreen()
	{
	}

	private void LeftrpSet()
	{
	}

	private void RightrpSet()
	{
	}

	private void MusicChangeVolum(float t)
	{
	}

	private void SoundChangeVolum(float t)
	{
	}

	public override void HidePanel()
	{
	}

	public GameOptionPanel()
	{
	}

	private void _003COnWillShowPanel_003Eb__40_0(bool b)
	{
	}

	private void _003COnInit_003Eb__41_0()
	{
	}

	private void _003COnInit_003Eb__41_1()
	{
	}

	private void _003COnInit_003Eb__41_2()
	{
	}
}
