using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using DG.Tweening;
using SmallGame;
using UnityEngine;

public partial class BearNpcCtrl : MonoBehaviour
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
		// AUTOGEN BearNpcCtrl.Init
		float fVar1 = default;
		float fVar2 = default;
		fVar2 = (float)(pos.y);
		fVar1 = (float)(pos.z);
		this.endPos.x = pos.x;
		this.endPos.y = fVar2;
		this.endPos.z = fVar1;
		this.stagnaTime = time;
		this.NPCID = _id;
		this.m_ActionState = (SmallGame.BearNPCActionState)(1);
		return;
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _OnToWalk_b__12_0()
	{
		// AUTOGEN BearNpcCtrl._OnToWalk_b__12_0
		if (Cv.Z(this.m_ActionState)) {
			this.OnCountinue();
			return;
		}
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
