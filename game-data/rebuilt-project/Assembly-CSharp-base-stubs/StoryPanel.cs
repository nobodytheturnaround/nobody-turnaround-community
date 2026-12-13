using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using MemoryCheck;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class StoryPanel : BasePanel
{


	public storySelectTrigger select1;

	public storySelectTrigger select2;

	public storySelectTrigger select3;

	public storySelectTrigger select4;

	public storySelectTrigger select5;

	public Sprite s1;

	public Sprite s2;

	public Sprite s3;

	public Sprite s4;

	public Sprite s5;

	public GameObject desc1;

	public GameObject desc2;

	public GameObject desc3;

	public GameObject desc4;

	public GameObject desc5;

	public Text title;

	public Image maskimage;

	public Image picimage;

	public Button startBtn;

	public Button cancelBtn;

	private PlayerConf Conf;

	public Button continueBtn;

	private MemoryInt selectStoryid;

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	private void CheckContinueBtn(bool b = true)
	{
	}

	private void CheckStartGameBtn(bool b)
	{
	}

	public void UpdateSelect(int index)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void NewGame()
	{
	}

	private void ContinueGame()
	{
	}

	public StoryPanel()
	{
	}

	private void _003CShowPanel_003Eb__29_0()
	{
	}

	private void _003CShowPanel_003Eb__29_1()
	{
	}
}
