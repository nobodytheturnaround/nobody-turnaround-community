using UnityEngine;

public class CarCleanerCom : MonoBehaviour
{
	public float add;

	public float speed;

	public CARSTATE state;

	public Transform StartPos;

	public Transform EndPos;

	internal RZCarCom carcom;

	public bool isMaoJin;

	internal bool isUpdate;

	internal bool isCtrl;

	internal float d_value;

	[DisplayOnly]
	public float sum_value;

	internal float matValue;

	public void Init(float sum, float fixedTimeStep)
	{
		// AUTOGEN CarCleanerCom.Init
		this.isUpdate = true;
		this.isCtrl = false;
		this.carcom = null;
		if (this.isMaoJin == false) {
			this.sum_value = sum;
			this.d_value = fixedTimeStep;
			return;
		}
		this.sum_value = 0.0f;
		this.d_value = fixedTimeStep;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN CarCleanerCom.Update
		CARGameManager pCVar1 = default;
		if (this.isUpdate != false) {
			pCVar1 = CARGameManager.SP;
			if (pCVar1.enable != false) {
				this.Loading();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void FixedUpdate()
	{
	}

	internal void AddSticker()
	{
	}

	internal Vector3 getNowMousePos()
	{
		return default;
	}

	internal void OnMove()
	{
	}

	internal void OnWash()
	{
	}

	public CarCleanerCom()
	{
	}
}
