using System.Collections.Generic;
using UnityEngine;

public class RZMTBConveyorCtrl : MonoBehaviour
{
	public bool isWide;

	internal int count;

	public int ConveyorID;

	public bool StopCreate;

	internal Dictionary<int, int> dicWeights;

	internal bool isStop;

	public void ResetConveyor()
	{
	}

	public void Init()
	{
	}

	internal string DebugIntList(int[] list)
	{
		return null;
	}

	public void GuideConveyor(float movespeed, int cnt)
	{
	}

	internal int RandomRangeConveyor()
	{
		return default;
	}

	public void SetStop(bool _stop)
	{
		// AUTOGEN RZMTBConveyorCtrl.SetStop
		this.isStop = _stop;
		return;
		// END-AUTOGEN
	}

	public void ConveyorCreateBox(float movespeed)
	{
	}

	public RZMTBConveyorCtrl()
	{
	}
}
