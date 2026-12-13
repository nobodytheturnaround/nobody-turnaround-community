using UnityEngine;

public class SSMainPlayer : MonoBehaviour
{
	[HideInInspector]
	public SSPlayerController controller;

	public Collider CheckActiveCollider;

	internal bool isOut;

	internal float temptime;

	public void Start()
	{
	}

	public void OnEnable()
	{
	}

	internal void Update()
	{
	}

	internal void OnTriggerEnter(Collider other)
	{
	}

	internal bool CheckPlayerIsOut()
	{
		return default;
	}

	public SSMainPlayer()
	{
	}
}
