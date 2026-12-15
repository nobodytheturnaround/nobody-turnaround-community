using System.Collections.Generic;
using UnityEngine;

public class CreateBallCtrl : MonoBehaviour
{
	public GameObject ball;

	internal List<GameObject> balls;

	internal List<BasketballCom> ballComs;

	public Vector3 arcSpeed;

	[SerializeField]
	internal float speed;

	[SerializeField]
	internal int obf3_1;

	public int length;

	[SerializeField]
	internal bool IsUseGravity;

	[SerializeField]
	internal float startTime;

	[SerializeField]
	internal float endTime;

	public bool IsTest;

	public Transform BasketBallTrans;

	public GameObject BasketballObj;

	public Transform basketStatic;

	internal GameObject BasketBall;

	internal int hideCnt;

	internal List<Vector3> Balls;

	internal float curTime;

	internal int ballMoveCnt;

	internal bool isMove;

	internal float FixedTimeStep;

	public void Init()
	{
		// AUTOGEN CreateBallCtrl.Init
		System.Collections.Generic.List<GameObject> pSVar1 = default;
		System.Collections.Generic.List<BasketballCom> pSVar2 = default;
		pSVar1 = new System.Collections.Generic.List<GameObject>();
		this.balls = pSVar1;
		pSVar2 = new System.Collections.Generic.List<BasketballCom>();
		this.ballComs = pSVar2;
		this.isMove = false;
		this.IsUseGravity = true;
		this.InitBall();
		return;
		// END-AUTOGEN
	}

	public void InitBall()
	{
	}

	public void ShowBall()
	{
	}

	internal bool IsColliderContainPosArray(Vector3[] pos)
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
		// AUTOGEN CreateBallCtrl.ResetBasket
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.basketStatic;
		this.BasketBall = null;
		this.isMove = false;
		this.IsUseGravity = true;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	public Vector3 GetTimePosition(float time)
	{
		return default;
	}

	internal void Update()
	{
		// AUTOGEN CreateBallCtrl.Update
		if (this.isMove == false) {
			return;
		}
		this.OnMove();
		return;
		// END-AUTOGEN
	}

	internal void OnMove()
	{
	}

	public CreateBallCtrl()
	{
	}
}
