using System.Collections.Generic;
using UnityEngine;

public class CreateBallCtrl : MonoBehaviour
{
	public GameObject ball;

	private List<GameObject> balls;

	private List<BasketballCom> ballComs;

	public Vector3 arcSpeed;

	[SerializeField]
	private float speed;

	[SerializeField]
	private int obf3_1;

	public int length;

	[SerializeField]
	private bool IsUseGravity;

	[SerializeField]
	private float startTime;

	[SerializeField]
	private float endTime;

	public bool IsTest;

	public Transform BasketBallTrans;

	public GameObject BasketballObj;

	public Transform basketStatic;

	private GameObject BasketBall;

	private int hideCnt;

	private List<Vector3> Balls;

	private float curTime;

	private int ballMoveCnt;

	private bool isMove;

	private float FixedTimeStep;

	public void Init()
	{
	}

	public void InitBall()
	{
	}

	public void ShowBall()
	{
	}

	private bool IsColliderContainPosArray(Vector3[] pos)
	{
		return default;
	}

	public void HideBall(int cnt)
	{
	}

	public void BasketballShots()
	{
	}

	public void ResetBasket()
	{
	}

	public Vector3 GetTimePosition(float time)
	{
		return default;
	}

	private void Update()
	{
	}

	private void OnMove()
	{
	}

	public CreateBallCtrl()
	{
	}
}
