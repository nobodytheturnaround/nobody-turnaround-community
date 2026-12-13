using UnityEngine;

public class Shooter : MonoBehaviour
{
	public Transform parentRegion;

	public float defaultSpeed;

	[HideInInspector]
	public float speed;

	public Vector3 direction;

	public bool autoMoveProjectile;

	protected virtual void Start()
	{
	}

	public void Shoot(Projectile projectile)
	{
	}

	public Shooter()
	{
	}
}
