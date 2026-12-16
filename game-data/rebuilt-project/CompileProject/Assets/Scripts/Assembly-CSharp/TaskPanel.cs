using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class TaskPanel : BasePanel
{
	public class sidetaskinfo
	{
		public briefQuestConfig taskconfig;

		public Image im;

		public GameObject go;

		public Toggle to;

		public bool isComplete;

		public bool isMain;

		public sidetaskinfo()
		{
		}
	}





	public Transform sideTaskParent;

	public GameObject sideTaskPrefab;

	public Transform mainTaskParent;

	public GameObject mainTaskPrefab;

	public Text tasktitle;

	public Text taskcontent;

	public Text taskReward;

	public Transform taskRewardParent;

	public Button taskPosBtn;

	internal sidetaskinfo curSelectSideTask;

	internal List<sidetaskinfo> sidetaskinfoList;

	internal List<sidetaskinfo> maintaskinfoList;

	internal UnityAction receiveAction;

	public Sprite selectSprite;

	public Sprite normalSprite;

	public GameObject taskTitleObj;

	public Button closeBtn;

	public GameObject DegreeOfExploration;

	public Text DegreeOfExplorationText;

	protected override void OnWillShowPanel()
	{
	}

	internal void SetToggleValue(sidetaskinfo taskinfo)
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TaskPanel()
	{
	}

	internal void _003COnInit_003Eb__22_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__22_1()
	{
	}

	// LAMBDAGEN-END

}
