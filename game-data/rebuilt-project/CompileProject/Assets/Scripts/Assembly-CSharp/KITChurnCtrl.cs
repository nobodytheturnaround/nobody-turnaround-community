using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class KITChurnCtrl : MonoBehaviour
{

	[HideInInspector]
	public KITSpicesCtrl spiceCtrl;

	public KITSpicesCtrl[] spicesCtrl;

	public float Val
	{
		get
		{
			// AUTOGEN KITChurnCtrl.get_Val
			KITSpicesCtrl pKVar1 = default;
			pKVar1 = this.spiceCtrl;
			return pKVar1.progressVal / pKVar1.progressValMax;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void Init()
	{
		// AUTOGEN KITChurnCtrl.Init
		KITSpicesCtrl __this_00 = default;
		__this_00 = this.spiceCtrl;
		__this_00.Init();
		return;
		// END-AUTOGEN
	}

	public void LoadData()
	{
	}

	internal IEnumerator Delay()
	{
		return null;
	}

	public KITChurnCtrl()
	{
	}
}
