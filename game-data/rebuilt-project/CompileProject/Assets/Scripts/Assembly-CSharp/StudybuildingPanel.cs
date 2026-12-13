using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class StudybuildingPanel : BasePanel
{

	public Image mask;

	public GameObject frameObj;

	public GameObject ingObj;

	public Toggle intelToggle;

	public Toggle mentalToggle;

	public Button reduceBtn;

	public Button addBtn;

	internal float continuedTime;

	public Text timelongTxt;

	internal int estimateExp;

	public Text estimeateExpTxt;

	public Button startBtn;

	internal int maxtimeLevel;

	internal int _curtimeSelect;

	internal PlayerAttribute selectattribute;

	internal GameObject ShowAnimObj;

	public Image slider;

	public bool isStudy;

	public int CurTimeSelect
	{
		get
		{
			// AUTOGEN StudybuildingPanel.get_CurTimeSelect
			return this._curtimeSelect;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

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

	public StudybuildingPanel()
	{
	}

	internal void _003COnInit_003Eb__23_0(bool b)
	{
	}

	internal void _003COnInit_003Eb__23_1(bool b)
	{
	}

	internal void _003COnInit_003Eb__23_2()
	{
	}

	internal void _003COnInit_003Eb__23_3()
	{
	}

	internal void _003COnInit_003Eb__23_4()
	{
	}

	internal void _003COnInit_003Eb__23_5()
	{
	}

	internal void _003COnInit_003Eb__23_6()
	{
	}

	internal void _003COnInit_003Eb__23_7()
	{
	}
}
