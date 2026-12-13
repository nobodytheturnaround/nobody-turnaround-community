using UnityEngine;

public class SPMainPlayer : MonoBehaviour
{
	[HideInInspector]
	public SPPlayerController controller;

	public Collider CheckActiveCollider;

	private bool isOut;

	private int coundTime;

	private float temptime1;

	private float temptime;

	private int FlayersNum;

	public bool isWork;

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

	public SPMainPlayer()
	{
	}
}
