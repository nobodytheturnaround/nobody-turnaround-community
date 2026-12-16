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
		// AUTOGEN CarSpraypaintCom.Loading
		bool cVar3 = default;
		CARGameManager pCVar1 = default;
		UnityEngine.ParticleSystem pUVar2 = default;
		cVar3 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
		if (cVar3) {
			pCVar1 = CARGameManager.SP;
			if (pCVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pCVar1.isClick == false) {
				if (pCVar1.IsSprayPaintShow == false) {
					pCVar1.PlaySoundAudio(pCVar1.penQiAudio);
					pCVar1.IsSprayPaintShow = true;
					pUVar2 = pCVar1.SprayPaintEff;
					if (pUVar2 == null) {
						throw new System.NullReferenceException();
					}
					pUVar2.Play();
				}
				this.isCtrl = true;
			}
		}
		cVar3 = Cv.B(UnityEngine.Input.GetMouseButtonUp(0));
		if (cVar3) {
			this.isCtrl = false;
			pCVar1 = CARGameManager.SP;
			if (pCVar1 == null) {
				throw new System.NullReferenceException();
			}
			pCVar1.CloseSprayPaint();
		}
		return;
		// END-AUTOGEN
	}

	internal void FixedUpdate()
	{
		// AUTOGEN CarSpraypaintCom.FixedUpdate
		bool cVar3 = default;
		float fVar4 = default;
		float fVar5 = default;
		CARGameManager pCVar1 = default;
		RZCarCom pRVar2 = default;
		if (this.isCtrl != false) {
			pCVar1 = CARGameManager.SP;
			if (pCVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pCVar1.enable != false) {
				this.OnWash();
				pRVar2 = this.carcom;
				cVar3 = Cv.B((pRVar2 != null));
				if (cVar3) {
					fVar5 = (float)(this.matValue - this.d_value * this.add);
					fVar4 = (float)(this.sum_value);
					if (fVar4 <= fVar5) {
						fVar4 = (float)(fVar5);
					}
					this.matValue = fVar4;
					pRVar2 = this.carcom;
					if (pRVar2 == null) {
						throw new System.NullReferenceException();
					}
					pRVar2.washValue = fVar4;
				}
			}
		}
		return;
		// END-AUTOGEN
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
