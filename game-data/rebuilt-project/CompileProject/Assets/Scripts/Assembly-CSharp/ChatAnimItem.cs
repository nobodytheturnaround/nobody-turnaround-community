using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.UI;

public class ChatAnimItem : MonoBehaviour
{


	public float DelayNextTime;

	public GameObject NextObj;

	public ScrollRect scRect;

	public byte PlayerType;

	public PhoneCommunicationPanel CommunicationPanel;

	internal void OnEnable()
	{
	}

	internal IEnumerator ToScrollRectPostion(float _pos)
	{
		return null;
	}

	public ChatAnimItem()
	{
	}
}
