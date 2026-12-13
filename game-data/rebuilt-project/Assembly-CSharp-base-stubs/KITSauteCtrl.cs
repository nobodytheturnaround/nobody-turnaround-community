using System.Collections.Generic;
using UnityEngine;

public class KITSauteCtrl : MonoBehaviour
{
	public float subSpeed;

	public float subValue;

	[DisplayOnly]
	public bool isUpdate;

	[DisplayOnly]
	public bool isCtrl;

	[DisplayOnly]
	public bool isClickF;

	[DisplayOnly]
	public bool isLoading;

	[DisplayOnly]
	public bool isReset;

	private float progressValMax;

	[DisplayOnly]
	public float progressVal;

	private float curTime;

	private float ctrlTime;

	private Queue<int> progressDelta;

	private List<float> stars;

	private List<float> deltas;

	[DisplayOnly]
	public KITAnimator wok;

	private int levelID;

	private Vector3 startPos;

	private Vector3 startAngle;

	public float speed;

	public float Val
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	private void LoadData()
	{
	}

	public void Init()
	{
	}

	private void Update()
	{
	}

	private void ShowGameVin()
	{
	}

	public void GameVinAnimatorEnd()
	{
	}

	private void Loading()
	{
	}

	private void ResetMove()
	{
	}

	private void Ctrl()
	{
	}

	public void ResetIsLoading()
	{
	}

	public void ResetClick()
	{
	}

	private void SettlementProgress()
	{
	}

	public KITSauteCtrl()
	{
	}
}
