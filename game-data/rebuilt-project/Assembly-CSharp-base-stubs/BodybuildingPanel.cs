using System;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BodybuildingPanel : BasePanel
{


	public Image mask;

	public GameObject frameObj;

	public GameObject ingObj;

	public Toggle phyToggle;

	public Toggle agilToggle;

	public Button reduceBtn;

	public Button addBtn;

	private float continuedTime;

	public Text timelongTxt;

	private int estimateExp;

	public Text estimeateExpTxt;

	public Button startBtn;

	private int maxtimeLevel;

	private int _curtimeSelect;

	public bool isBody;

	private PlayerAttribute selectattribute;

	private GameObject ShowAnimObj;

	public Image slider;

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

	public BodybuildingPanel()
	{
	}
}
