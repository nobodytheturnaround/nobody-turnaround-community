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

	internal Text curTxt;

	public float DelayTime;

	internal CCancellationToken ctx;

	internal void OnEnable()
	{
	}

	public void Cancel()
	{
		// AUTOGEN TypingEffect.Cancel
		CCancellationToken __this_00 = default;
		__this_00 = this.ctx;
		if ((__this_00 == null) || (__this_00.actions == null)) {
			return;
		}
		__this_00.Invoke();
		return;
		// END-AUTOGEN
	}

	public void DoAnimText(string str)
	{
	}

	internal ETVoid DoText(string str)
	{
		return default;
	}

	public TypingEffect()
	{
	}
}
