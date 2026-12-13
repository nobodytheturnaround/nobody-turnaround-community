using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using DG.Tweening;
using SmallGame;
using UnityEngine;

public class BearNpcCtrl : MonoBehaviour
{

	[DisplayOnly]
	public int NPCID;

	[DisplayOnly]
	public BearNPCActionState m_ActionState;

	public Transform Props;

	internal Tween tween;

	internal float stagnaTime;

	[HideInInspector]
	public Vector3 endPos;

	public void Init(int _id, float time, Vector3 pos)
	{
	}

	public void GetProp(Transform player)
	{
	}

	internal IEnumerator DOLookAt(Transform player)
	{
		return null;
	}

	public void OnStop()
	{
	}

	public void OnCountinue()
	{
	}

	public void OnHold()
	{
	}

	public void OnToWalk(float time)
	{
	}

	public BearNpcCtrl()
	{
	}

	internal void _003COnToWalk_003Eb__12_0()
	{
	}
}
