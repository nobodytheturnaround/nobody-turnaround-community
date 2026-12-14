using System.Collections.Generic;
using FrameWork;
using UnityEngine;

public class TipsPanel : BasePanel
{
	public struct infoStruct
	{
		public string str;

		public int type;
	}

	public GameObject[] tipsArray;

	internal int curindex;

	internal List<infoStruct> tipslist;

	public Sprite s1;

	public Sprite s2;

	public Sprite s3;

	public Sprite s4;

	internal bool isUpdate;

	internal float temptime;

	protected override void OnAwake()
	{
		// AUTOGEN TipsPanel.OnAwake
		this.OnAwake();
		this.panelType = (FrameWork.PanelType)(2);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public void Update()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TipsPanel()
	{
	}
}
