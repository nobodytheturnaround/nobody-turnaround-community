using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class CourseRegistration : MonoBehaviour
{
	public class CourseItem
	{
		public GameObject go;

		public Toggle to;

		public Text CourseCost;

		public Text Progress;

		public int progressnum;

		public GameObject studyingFlag;

		public MajorConfig config;

		public int CourseId;

		public GameObject selectgo;

		public Text name;

		public Text desc;

		public CourseItem()
		{
		}
	}



	private List<CourseItem> courseList;

	private CourseItem curSelect;

	public Button confirm;

	public Button quitbtn;

	public TrainingSchool school;

	public void Init()
	{
	}

	public void Hide()
	{
	}

	private void OnWillShowPanel()
	{
	}

	public void ShowPanel()
	{
	}

	public CourseRegistration()
	{
	}

	private void _003CInit_003Eb__6_3()
	{
	}

	private void _003CInit_003Eb__6_0()
	{
	}
}
