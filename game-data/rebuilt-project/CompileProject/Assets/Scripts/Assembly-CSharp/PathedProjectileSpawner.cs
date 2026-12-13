using UnityEngine;

public class PathedProjectileSpawner : MonoBehaviour
{
	public Transform destination;

	public PathedProjectile Projectile;

	public float speed;

	public float fireRate;

	internal float nextShotInSeconds;

	internal void Start()
	{
		// AUTOGEN PathedProjectileSpawner.Start
		this.nextShotInSeconds = this.fireRate;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal void OnDrawGimos()
	{
	}

	public PathedProjectileSpawner()
	{
	}
}
