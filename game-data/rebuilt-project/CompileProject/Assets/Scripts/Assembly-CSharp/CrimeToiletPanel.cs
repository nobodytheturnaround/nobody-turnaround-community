using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;

public partial class CrimeToiletPanel : BasePanel
{


	public GameObject grabObj;

	public GameObject maskObj;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN CrimeToiletPanel.HidePanel
		UnityEngine.GameObject pUVar1 = default;
		this.HidePanel();
		pUVar1 = this.grabObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.maskObj;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public CrimeToiletPanel()
	{
	}

	internal void _003CShowPanel_003Eb__5_0()
	{
	}

	internal void _003CShowPanel_003Eb__5_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__5_0()
	{
	}

	internal void _ShowPanel_b__5_1()
	{
	}

	// LAMBDAGEN-END

}
