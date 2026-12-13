using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RoleSetting : BasePanel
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

	private List<Button> _tagetBtns;

	public List<Button> tagetBtns4;

	public List<Button> tagetBtns5;

	public Text targetText;

	private int _storyId;

	private List<RoleSettingConfig> roles;

	private RoleSettingConfig _curRoleSetting;

	private int _curIndex;

	private int _curSelectTargetIndex;

	private int _curSelectTargetId;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void InitInfo()
	{
	}

	private void RefTarget(int index, int id)
	{
	}

	public override void HidePanel()
	{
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

	private void _003COnInit_003Eb__25_1()
	{
	}

	private void _003COnInit_003Eb__25_2(bool b)
	{
	}
}
