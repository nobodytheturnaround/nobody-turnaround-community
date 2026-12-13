using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class UpGradePanel : BasePanel
{



	public GameObject upgrade;

	public GameObject upgrade1;

	public GameObject effect;

	public GameObject effect1;

	private List<ResultAttribute> resultattributelist;

	public Button closeBtn;

	private WorkStartConfig config;

	private float totalwages;

	private int buffid;

	private int _emotionType;

	protected override void OnWillShowPanel()
	{
	}

	protected override void Start()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void OpenLevelUpShowPanel(params object[] objs)
	{
	}

	private int GetExpByLevel(PlayerAttribute attribute, int level)
	{
		return default;
	}

	public UpGradePanel()
	{
	}

	private void _003COnInit_003Eb__9_0()
	{
	}

	[DebuggerHidden]
	private void _003C_003En__0(object[] objs)
	{
	}
}
