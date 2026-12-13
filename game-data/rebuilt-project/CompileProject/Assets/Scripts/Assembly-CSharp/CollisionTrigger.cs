using System;
using UnityEngine;

public class CollisionTrigger : MonoBehaviour
{
	public Action<Collider2D> onTriggerEnter;

	public Action<Collider2D> onTriggerExit;

	public Action<Collision2D> onCollisionEnter;

	public Action<Collision2D> onCollisionExit;

	internal void OnTriggerEnter2D(Collider2D collider)
	{
	}

	internal void OnTriggerExit2D(Collider2D collider)
	{
	}

	internal void OnCollisionEnter2D(Collision2D coll)
	{
	}

	internal void OnCollisionExit2D(Collision2D coll)
	{
	}

	public CollisionTrigger()
	{
	}
}
