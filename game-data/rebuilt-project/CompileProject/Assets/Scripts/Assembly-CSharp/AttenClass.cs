using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public class AttenClass : MonoBehaviour
{



	public Text title;

	public Image icon;

	public Text desc;

	public Text costcourse;

	public Text progress;

	public Text iconname;

	public Button changecourseBtn;

	public Button startcourseBtn;

	public TrainingSchool trainingSchool;

	public Sprite DeliveryClerkSprite;

	public Sprite electricwelderSprite;

	public Sprite autoRepairmanSprite;

	public Sprite cookerSprite;

	public GameObject outtimeObj;

	public Button leaveBtn;

	internal MajorConfig config;

	public void Init()
	{
	}

	public void HidePanel()
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void ShowPanel()
	{
		// AUTOGEN AttenClass.ShowPanel
		UnityEngine.GameObject lVar2 = default;
		this.OnWillShowPanel();
		lVar2 = this.gameObject;
		lVar2.SetActive(true);
		return;
		// END-AUTOGEN
	}

	public AttenClass()
	{
	}

	internal void _003CInit_003Eb__15_1()
	{
	}

	internal void _003CInit_003Eb__15_2()
	{
	}
}
