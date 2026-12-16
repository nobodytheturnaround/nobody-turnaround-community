using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class TaskDialogPanel : BasePanel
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
		// AUTOGEN TaskDialogPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.closebtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.closebtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__12_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__12_0()
	{
	}

	// LAMBDAGEN-END

}
