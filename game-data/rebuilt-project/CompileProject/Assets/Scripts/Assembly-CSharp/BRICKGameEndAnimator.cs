using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

public class BRICKGameEndAnimator : MonoBehaviour
{
	public Transform[] EndAnimTrans;

	internal Animator[] EndAnimators;

	internal List<Animator> plays;

	public float h;

	internal bool isUpdate;

	internal AnimatorStateInfo stateinfo;

	internal List<UnityAction> eventAction;

	public void Init()
	{
	}

	public void ShowEndAnimator(int cnt, UnityAction action)
	{
	}

	internal void Update()
	{
		// AUTOGEN BRICKGameEndAnimator.Update
		if (this.isUpdate == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public BRICKGameEndAnimator()
	{
	}
}
