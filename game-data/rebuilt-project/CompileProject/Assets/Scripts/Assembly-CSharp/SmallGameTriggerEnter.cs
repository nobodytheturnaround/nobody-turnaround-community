using System;
using UnityEngine;

public class SmallGameTriggerEnter : MonoBehaviour
{
	[HideInInspector]
	public Action<Collider> TriggerEnter;

	[HideInInspector]
	public Action<Collider> CollisionEnter;

	internal void OnTriggerEnter(Collider other)
	{
	}

	internal void OnCollisionEnter(Collision collision)
	{
	}

	public SmallGameTriggerEnter()
	{
	}
}
