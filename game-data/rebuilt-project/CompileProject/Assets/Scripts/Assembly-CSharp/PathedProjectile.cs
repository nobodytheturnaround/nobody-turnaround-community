using UnityEngine;

public class PathedProjectile : MonoBehaviour
{
	internal Transform destination;

	internal float speed;

	internal void Start()
	{
	}

	public void Initalize(Transform destination, float speed)
	{
		// AUTOGEN PathedProjectile.Initalize
		this.speed = speed;
		this.destination = destination;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal void OnTriggerEnter2D(Collider2D col)
	{
	}

	public PathedProjectile()
	{
	}
}
