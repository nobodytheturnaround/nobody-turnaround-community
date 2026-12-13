using UnityEngine;

public class SSMainPlayer : MonoBehaviour
{
	[HideInInspector]
	public SSPlayerController controller;

	public Collider CheckActiveCollider;

	private bool isOut;

	private float temptime;

	public void Start()
	{
	}

	public void OnEnable()
	{
	}

	private void Update()
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	private bool CheckPlayerIsOut()
	{
		return default;
	}

	public SSMainPlayer()
	{
	}
}
