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

	private float continuedTime;

	public Text timelongTxt;

	private int estimateExp;

	public Text estimeateExpTxt;

	public Button startBtn;

	private int maxtimeLevel;

	private int _curtimeSelect;

	private PlayerAttribute selectattribute;

	private GameObject ShowAnimObj;

	public Image slider;

	public bool isStudy;

	public int CurTimeSelect
	{
		get
		{
			return default;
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

	private void _003COnInit_003Eb__23_0(bool b)
	{
	}

	private void _003COnInit_003Eb__23_1(bool b)
	{
	}

	private void _003COnInit_003Eb__23_2()
	{
	}

	private void _003COnInit_003Eb__23_3()
	{
	}

	private void _003COnInit_003Eb__23_4()
	{
	}

	private void _003COnInit_003Eb__23_5()
	{
	}

	private void _003COnInit_003Eb__23_6()
	{
	}

	private void _003COnInit_003Eb__23_7()
	{
	}
}
