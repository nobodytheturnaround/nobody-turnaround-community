using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class OptionPanel : BasePanel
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

	internal int LanguageIntType;

	public Text musicText;

	public Text soundText;

	public Text rpText;

	public Text fsText;

	public Text fzkzText;

	internal List<Resolution> resolutionslist;

	internal Resolution[] resolutions;

	internal int rpIndex;

	internal bool isfullScreen;

	public Button leftVsyncButton;

	public Button rightVsyncButton;

	public Text vsyncText;

	public Button leftVoiceButton;

	public Button rightVoiceButton;

	public Text voiceText;

	public Button leftQualityBtn;

	public Button rightQualityBtn;

	public Text QualityText;

	internal int _qualityindex;

	public Button setBtn;

	public Button quitBtn;

	public Toggle setResloutionto;

	internal bool _isOpenVsync;

	internal bool _isOpenVoice;

	internal bool isResoulation;

	internal float musicVolume;

	internal bool fzkzIsShow;

	internal int QualityIndex
	{
		get
		{
			// AUTOGEN OptionPanel.get_QualityIndex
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
			// AUTOGEN OptionPanel.get_IsOpenVsync
			return this._isOpenVsync;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public bool IsOpenVoice
	{
		get
		{
			// AUTOGEN OptionPanel.get_IsOpenVoice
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

	internal void LeftLanguage()
	{
	}

	internal void RightLanguage()
	{
	}

	internal void SetLanguageTest(LanguageType type)
	{
		// AUTOGEN OptionPanel.SetLanguageTest
		UnityEngine.UI.Text pUVar1 = default;
		if ((long)type == 1) {
			pUVar1 = this.LanguageText;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			pUVar1.text = "\u4e2d\u6587";
		} else
		if ((long)type == 2) {
			pUVar1 = this.LanguageText;
			if (pUVar1 != null) {
				pUVar1.text = "English";
				return;
			}
			throw new System.NullReferenceException();
		}
		return;
		// END-AUTOGEN
	}

	public void SetFunction()
	{
	}

	internal void ChangeFullScreen()
	{
	}

	internal void ChangeVsyncState()
	{
		// AUTOGEN OptionPanel.ChangeVsyncState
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
		// AUTOGEN OptionPanel.ChangeVoiceState
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.IsOpenVoice = Cv.B(this._isOpenVoice == false);
		return;
		// END-AUTOGEN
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

	public OptionPanel()
	{
	}

	internal void _003COnWillShowPanel_003Eb__44_0(bool b)
	{
	}

	internal void _003COnInit_003Eb__46_0()
	{
	}

	internal void _003COnInit_003Eb__46_1()
	{
	}

	internal void _003COnInit_003Eb__46_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__46_0()
	{
		// AUTOGEN OptionPanel._OnInit_b__46_0
		FrameWork.AudioManager __this_00 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		iVar1 = (int)(this._qualityindex);
		if (iVar1 < 1) {
			this.QualityIndex = 2;
			return;
		}
		this.QualityIndex = iVar1 + -1;
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__46_1()
	{
		// AUTOGEN OptionPanel._OnInit_b__46_1
		FrameWork.AudioManager __this_00 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		iVar1 = (int)(this._qualityindex);
		if (iVar1 < 2) {
			this.QualityIndex = iVar1 + 1;
			return;
		}
		this.QualityIndex = 0;
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__46_2()
	{
	}

	// LAMBDAGEN-END

}
