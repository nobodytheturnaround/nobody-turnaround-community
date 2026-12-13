using System;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class TransitionPanel : BasePanel
{

	public GameObject BlackObj;

	public GameObject WhiteObj;

	public GameObject DictumObj;

	public Text Label;

	public Text stateTxt;

	private int type;

	private UnityAction confirmAction;

	private long coroutineId;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
	}

	public void CloseTopUI()
	{
	}

	public void ClosePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TransitionPanel()
	{
	}

	private void _003CShowPanel_003Eb__13_1()
	{
	}

	private void _003CShowPanel_003Eb__13_2()
	{
	}

	private void _003CShowPanel_003Eb__13_4()
	{
	}
}
