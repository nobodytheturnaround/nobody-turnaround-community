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

	private string currenttaskid;

	private IEnumerator enumerator;

	public GameObject playerObj;

	public Button closebtn;

	public Vector3 GuidePos;

	public RectTransform moveDir;

	private bool isUpdate;

	private Tween t1;

	private Tween t2;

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

	private void ShowMoveDir()
	{
	}

	public Vector2 GetUIPos()
	{
		return default;
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void DoText(string txt)
	{
	}

	public void Update()
	{
	}

	public TaskDialogPanel()
	{
	}

	private void _003COnInit_003Eb__12_0()
	{
	}

	[DebuggerHidden]
	private void _003C_003En__0(object[] objs)
	{
	}
}
