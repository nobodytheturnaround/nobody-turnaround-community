using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class RZParticleSystemDestroyer : MonoBehaviour
{

	internal float m_MaxLifetime;

	internal bool m_EarlyStop;

	public IEnumerator OnStart(float Duration)
	{
		return null;
	}

	public void Stop()
	{
		// AUTOGEN RZParticleSystemDestroyer.Stop
		this.m_EarlyStop = true;
		return;
		// END-AUTOGEN
	}

	public RZParticleSystemDestroyer()
	{
	}
}
