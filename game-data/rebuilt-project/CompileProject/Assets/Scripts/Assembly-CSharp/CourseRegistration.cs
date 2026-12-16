using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class CourseRegistration : MonoBehaviour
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



	internal List<CourseItem> courseList;

	internal CourseItem curSelect;

	public Button confirm;

	public Button quitbtn;

	public TrainingSchool school;

	public void Init()
	{
	}

	public void Hide()
	{
	}

	internal void OnWillShowPanel()
	{
	}

	public void ShowPanel()
	{
	}

	public CourseRegistration()
	{
	}

	internal void _003CInit_003Eb__6_3()
	{
	}

	internal void _003CInit_003Eb__6_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__6_3()
	{
	}

	internal void _Init_b__6_0()
	{
	}

	// LAMBDAGEN-END

}
