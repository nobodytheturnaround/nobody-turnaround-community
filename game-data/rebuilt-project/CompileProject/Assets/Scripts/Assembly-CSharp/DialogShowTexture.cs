using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class DialogShowTexture : MonoBehaviour
{



	public Image im1;

	public Image im2;

	public Text tx;

	public Button btn;

	[HideInInspector]
	public bool isShow;

	internal Image showim;

	protected void OnWillShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	public void ShowPanel(string spriteName, string content, UnityAction action, bool isDiban = true)
	{
	}

	public DialogShowTexture()
	{
	}
}
