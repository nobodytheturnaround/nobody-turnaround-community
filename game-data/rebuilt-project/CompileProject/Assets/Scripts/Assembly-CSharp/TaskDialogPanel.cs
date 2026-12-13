using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class TaskDialogPanel : BasePanel
{

	public Text text;

	[HideInInspector]
	public List<string> contenttaskidlist;

	internal string currenttaskid;

	internal IEnumerator enumerator;

	public GameObject playerObj;

	public Button closebtn;

	public Vector3 GuidePos;

	public RectTransform moveDir;

	internal bool isUpdate;

	internal Tween t1;

	internal Tween t2;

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

	internal void ShowMoveDir()
	{
	}

	public Vector2 GetUIPos()
	{
		return default;
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void DoText(string txt)
	{
	}

	public void Update()
	{
	}

	public TaskDialogPanel()
	{
	}

	internal void _003COnInit_003Eb__12_0()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
