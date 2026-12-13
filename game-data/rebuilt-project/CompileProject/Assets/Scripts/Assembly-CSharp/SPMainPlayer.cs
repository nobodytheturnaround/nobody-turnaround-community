using UnityEngine;

public class SPMainPlayer : MonoBehaviour
{
	[HideInInspector]
	public SPPlayerController controller;

	public Collider CheckActiveCollider;

	internal bool isOut;

	internal int coundTime;

	internal float temptime1;

	internal float temptime;

	internal int FlayersNum;

	public bool isWork;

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

	public SPMainPlayer()
	{
	}
}
