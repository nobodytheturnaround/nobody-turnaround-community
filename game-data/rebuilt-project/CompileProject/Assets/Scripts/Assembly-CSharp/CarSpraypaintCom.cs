using UnityEngine;

public class CarSpraypaintCom : MonoBehaviour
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

	internal float sum_value;

	internal float d_value;

	internal float matValue;

	public void Init(float fixedTimeStep)
	{
		// AUTOGEN CarSpraypaintCom.Init
		this.d_value = fixedTimeStep;
		this.carcom = null;
		this.sum_value = 0.0f;
		this.isUpdate = true;
		this.isCtrl = false;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN CarSpraypaintCom.Update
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
		// AUTOGEN CarSpraypaintCom.AddSticker
		float fVar2 = default;
		float fVar3 = default;
		RZCarCom pRVar1 = default;
		fVar2 = (float)(this.sum_value);
		fVar3 = (float)(this.matValue - this.d_value * this.add);
		if (fVar2 <= fVar3) {
			fVar2 = (float)(fVar3);
		}
		pRVar1 = this.carcom;
		this.matValue = fVar2;
		pRVar1.washValue = fVar2;
		return;
		// END-AUTOGEN
	}

	internal void OnWash()
	{
	}

	public CarSpraypaintCom()
	{
	}
}
