using System;
using UnityEngine;

public class Projectile : MonoBehaviour
{
	public Transform destination;

	public float speed;

	public Action<Projectile> onDestroy;

	public Vector3 direction;

	internal const int STAND = 0;

	internal const int MOVE = 1;

	internal int state;

	public void Move()
	{
		// AUTOGEN Projectile.Move
		this.state = 1;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void DoDestroy()
	{
	}

	public Projectile()
	{
	}
}
