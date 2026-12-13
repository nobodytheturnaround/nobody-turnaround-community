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

	private float time;

	private float curTime;

	private bool IsUpdate;

	private bool getSpace;

	public SDPlayerController playerCtrl;

	[HideInInspector]
	public int level;

	private bool Allow;

	private bool obf10_1;

	private int threshold;

	private int maxSuccess;

	private List<DANCEKeyCode> arrCodes;

	public int GetThreshold
	{
		get
		{
			return default;
		}
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnCtrl()
	{
	}

	private void GetKey(DANCEKeyCode code)
	{
	}

	private IEnumerator NextCtrl()
	{
		return null;
	}

	public void Init(float _time, int number)
	{
	}

	public void StartCtrl()
	{
	}

	private void ResetCtrl()
	{
	}

	private void CreateButton(int len)
	{
	}

	public DANCECntroller()
	{
	}
}
