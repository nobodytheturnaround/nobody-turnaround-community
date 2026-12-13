using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;
using UnityEngine.UI;

public class TypingEffect : MonoBehaviour
{



	public bool isAuto;

	public float interval;

	private Text curTxt;

	public float DelayTime;

	private CCancellationToken ctx;

	private void OnEnable()
	{
	}

	public void Cancel()
	{
	}

	public void DoAnimText(string str)
	{
	}

	private ETVoid DoText(string str)
	{
		return default;
	}

	public TypingEffect()
	{
	}
}
