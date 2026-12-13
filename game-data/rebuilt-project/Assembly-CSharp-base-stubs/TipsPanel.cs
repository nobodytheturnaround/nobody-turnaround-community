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

	private int curindex;

	private List<infoStruct> tipslist;

	public Sprite s1;

	public Sprite s2;

	public Sprite s3;

	public Sprite s4;

	private bool isUpdate;

	private float temptime;

	protected override void OnAwake()
	{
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
