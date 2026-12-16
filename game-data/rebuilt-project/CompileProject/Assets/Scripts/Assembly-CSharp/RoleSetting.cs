using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class RoleSetting : BasePanel
{







	public Animator animator;

	public Text roleName;

	public Text roleDesc;

	public Text roleLevel;

	public Text roleSex;

	public Text roleMoney;

	public Text roleWorkLimit;

	public Text roleSpecel;

	public Text isActIofTranslationText;

	public Toggle isActIofTranslationToggle;

	public Button leftBtn;

	public Button rightBtn;

	public Button backBtn;

	public Button startBtn;

	public Image headImg;

	internal List<Button> _tagetBtns;

	public List<Button> tagetBtns4;

	public List<Button> tagetBtns5;

	public Text targetText;

	internal int _storyId;

	internal List<RoleSettingConfig> roles;

	internal RoleSettingConfig _curRoleSetting;

	internal int _curIndex;

	internal int _curSelectTargetIndex;

	internal int _curSelectTargetId;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void InitInfo()
	{
	}

	internal void RefTarget(int index, int id)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN RoleSetting.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xd8);
		return;
		// END-AUTOGEN
	}

	public void LeftClick()
	{
	}

	public void RightClick()
	{
	}

	public RoleSetting()
	{
	}

	internal void _003COnInit_003Eb__25_1()
	{
	}

	internal void _003COnInit_003Eb__25_2(bool b)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__25_1()
	{
	}

	// LAMBDAGEN-END

}
