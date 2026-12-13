using System;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class VolunteerShowDetail : MonoBehaviour
{

	public Text volunteercoundownTxt;

	public Button completevolunteerBtn;

	public Image bg;

	public GameObject efc;

	public Text volunteermoralityTxt;

	public void UpdateVolunteerValue(int value)
	{
	}

	public void NoticeVolunteerOutTime(params object[] pars)
	{
	}

	internal void OnDisable()
	{
		// AUTOGEN VolunteerShowDetail.OnDisable
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.efc;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public void NoticeVolunteerisShow(params object[] pars)
	{
	}

	public VolunteerShowDetail()
	{
	}
}
