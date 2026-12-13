using System;
using System.Collections.Generic;
using UnityEngine;

public class ShotProgressController : MonoBehaviour
{
	private List<GenericBallBehaviour> Balls__BackingField;

	public Action OnShotOver;

	private bool ShotIsInProgress__BackingField;

	private bool CheckForShotCompletion__BackingField;

	public List<GenericBallBehaviour> Balls
	{
		get
		{
			return null;
		}
		private set
		{
		}
	}

	public bool ShotIsInProgress
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool CheckForShotCompletion
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void FixedUpdate()
	{
	}

	public void ResetShotFlags()
	{
	}

	public ShotProgressController()
	{
	}
}
