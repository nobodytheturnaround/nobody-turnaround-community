using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class RZParticleSystemDestroyer : MonoBehaviour
{

	private float m_MaxLifetime;

	private bool m_EarlyStop;

	public IEnumerator OnStart(float Duration)
	{
		return null;
	}

	public void Stop()
	{
	}

	public RZParticleSystemDestroyer()
	{
	}
}
