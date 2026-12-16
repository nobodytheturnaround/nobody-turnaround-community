using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class CrimeWhoringPanel : BasePanel
{


	public GameObject stealObj;

	public GameObject grabObj;

	public GameObject maskObj;

	public GameObject SliderObj;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN CrimeWhoringPanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.stealObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(true);
			pUVar1 = this.grabObj;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pUVar1 = this.maskObj;
				if (pUVar1 != null) {
					pUVar1.SetActive(false);
					return;
				}
			}
		}
		// END-AUTOGEN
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

	public CrimeWhoringPanel()
	{
	}

	internal void _003CShowPanel_003Eb__7_1()
	{
	}

	internal void _003CShowPanel_003Eb__7_2()
	{
	}

	internal void _003CShowPanel_003Eb__7_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__7_1()
	{
	}

	internal void _ShowPanel_b__7_2()
	{
	}

	internal void _ShowPanel_b__7_0()
	{
	}

	// LAMBDAGEN-END

}
