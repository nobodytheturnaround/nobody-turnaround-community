using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class OptionPanel : BasePanel
{
	public Slider musicSlider;

	public Slider soundSlider;

	public Button rpLeftButton;

	public Button rprightButton;

	public Button leftFullScreen;

	public Button rightFullScreen;

	public Button leftLanButton;

	public Button rightLanButton;

	public Text LanguageText;

	private int LanguageIntType;

	public Text musicText;

	public Text soundText;

	public Text rpText;

	public Text fsText;

	public Text fzkzText;

	private List<Resolution> resolutionslist;

	private Resolution[] resolutions;

	private int rpIndex;

	private bool isfullScreen;

	public Button leftVsyncButton;

	public Button rightVsyncButton;

	public Text vsyncText;

	public Button leftVoiceButton;

	public Button rightVoiceButton;

	public Text voiceText;

	public Button leftQualityBtn;

	public Button rightQualityBtn;

	public Text QualityText;

	private int _qualityindex;

	public Button setBtn;

	public Button quitBtn;

	public Toggle setResloutionto;

	private bool _isOpenVsync;

	private bool _isOpenVoice;

	private bool isResoulation;

	private float musicVolume;

	private bool fzkzIsShow;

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

	protected override void Start()
	{
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Update()
	{
	}

	private void LeftLanguage()
	{
	}

	private void RightLanguage()
	{
	}

	private void SetLanguageTest(LanguageType type)
	{
	}

	public void SetFunction()
	{
	}

	private void ChangeFullScreen()
	{
	}

	private void ChangeVsyncState()
	{
	}

	private void ChangeVoiceState()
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

	public OptionPanel()
	{
	}

	private void _003COnWillShowPanel_003Eb__44_0(bool b)
	{
	}

	private void _003COnInit_003Eb__46_0()
	{
	}

	private void _003COnInit_003Eb__46_1()
	{
	}

	private void _003COnInit_003Eb__46_2()
	{
	}
}
