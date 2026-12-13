using UnityEngine;

public class RZCarCom : MonoBehaviour
{
	public MeshRenderer render;

	[HideInInspector]
	public Material material;

	public CARSTATE state;

	[DisplayOnly]
	public float washValue;

	public bool isRoll;

	[DisplayOnly]
	public float mashmatLoss;

	[DisplayOnly]
	public CarUIFollow follow;

	private bool isFollow;

	private bool isStart;

	private bool isUpdate;

	private float curTime;

	private void Start()
	{
	}

	public void Init(float _mashmatLoss)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void MaterialInit()
	{
	}

	private void SetMaterial()
	{
	}

	public void ChangeTipFollow()
	{
	}

	private void PondageLoss()
	{
	}

	public void SetMaterial(float value)
	{
	}

	public void StartCarWash()
	{
	}

	public void StopCarWash()
	{
	}

	public RZCarCom()
	{
	}
}
