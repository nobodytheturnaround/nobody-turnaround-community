using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GameFailPanel : BasePanel
{

	public Button closeBtn;

	public Image bgSprite;

	public Button restartBtn;

	public GameObject xintaiObj;

	public CanvasGroup canvasGroup;

	private UnityAction action;

	private string buttonstr;

	protected override void OnWillShowPanel()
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

	public GameFailPanel()
	{
	}

	private void _003COnInit_003Eb__7_0()
	{
	}
}
