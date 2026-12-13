using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

public class BRICKGameEndAnimator : MonoBehaviour
{
	public Transform[] EndAnimTrans;

	private Animator[] EndAnimators;

	private List<Animator> plays;

	public float h;

	private bool isUpdate;

	private AnimatorStateInfo stateinfo;

	private List<UnityAction> eventAction;

	public void Init()
	{
	}

	public void ShowEndAnimator(int cnt, UnityAction action)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public BRICKGameEndAnimator()
	{
	}
}
