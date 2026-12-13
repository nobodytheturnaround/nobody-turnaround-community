using System;
using UnityEngine;

public class Projectile : MonoBehaviour
{
	public Transform destination;

	public float speed;

	public Action<Projectile> onDestroy;

	public Vector3 direction;

	private const int STAND = 0;

	private const int MOVE = 1;

	private int state;

	public void Move()
	{
	}

	private void Update()
	{
	}

	public void DoDestroy()
	{
	}

	public Projectile()
	{
	}
}
