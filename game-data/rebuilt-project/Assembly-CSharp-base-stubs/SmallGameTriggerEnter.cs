using System;
using UnityEngine;

public class SmallGameTriggerEnter : MonoBehaviour
{
	[HideInInspector]
	public Action<Collider> TriggerEnter;

	[HideInInspector]
	public Action<Collider> CollisionEnter;

	private void OnTriggerEnter(Collider other)
	{
	}

	private void OnCollisionEnter(Collision collision)
	{
	}

	public SmallGameTriggerEnter()
	{
	}
}
