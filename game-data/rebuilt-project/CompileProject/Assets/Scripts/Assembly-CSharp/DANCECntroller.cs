using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class DANCECntroller : MonoBehaviour
{

	[HideInInspector]
	public List<DANCEKeyCode> keyCodes;

	[HideInInspector]
	public int minKeyNum;

	public Animator DaMaAnimator;

	internal float time;

	internal float curTime;

	internal bool IsUpdate;

	internal bool getSpace;

	public SDPlayerController playerCtrl;

	[HideInInspector]
	public int level;

	internal bool Allow;

	internal bool obf10_1;

	internal int threshold;

	internal int maxSuccess;

	internal List<DANCEKeyCode> arrCodes;

	public int GetThreshold
	{
		get
		{
			return default;
		}
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal void OnCtrl()
	{
		// AUTOGEN DANCECntroller.OnCtrl
		bool bVar1 = default;
		bVar1 = Cv.B(SmallGameControl.getLeft());
		if (bVar1) {
			this.GetKey((DANCEKeyCode)2);
			return;
		}
		bVar1 = Cv.B(SmallGameControl.getRight());
		if (bVar1) {
			this.GetKey((DANCEKeyCode)3);
			return;
		}
		bVar1 = Cv.B(SmallGameControl.getUp());
		if (bVar1) {
			this.GetKey((DANCEKeyCode)0);
			return;
		}
		bVar1 = Cv.B(SmallGameControl.getDown());
		if (bVar1) {
			this.GetKey((DANCEKeyCode)1);
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void GetKey(DANCEKeyCode code)
	{
	}

	internal IEnumerator NextCtrl()
	{
		return null;
	}

	public void Init(float _time, int number)
	{
	}

	public void StartCtrl()
	{
	}

	internal void ResetCtrl()
	{
	}

	internal void CreateButton(int len)
	{
	}

	public DANCECntroller()
	{
	}
}
