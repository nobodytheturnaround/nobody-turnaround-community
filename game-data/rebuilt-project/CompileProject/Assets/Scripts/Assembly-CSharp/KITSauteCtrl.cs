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

	internal float progressValMax;

	[DisplayOnly]
	public float progressVal;

	internal float curTime;

	internal float ctrlTime;

	internal Queue<int> progressDelta;

	internal List<float> stars;

	internal List<float> deltas;

	[DisplayOnly]
	public KITAnimator wok;

	internal int levelID;

	internal Vector3 startPos;

	internal Vector3 startAngle;

	public float speed;

	public float Val
	{
		get
		{
			// AUTOGEN KITSauteCtrl.get_Val
			return this.progressVal / this.progressValMax;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN KITSauteCtrl.Awake
		this.isUpdate = false;
		this.isCtrl = false;
		this.isClickF = false;
		this.isLoading = false;
		return;
		// END-AUTOGEN
	}

	internal void LoadData()
	{
	}

	public void Init()
	{
		// AUTOGEN KITSauteCtrl.Init
		UnityEngine.GameObject lVar2 = default;
		this.LoadData();
		lVar2 = this.gameObject;
		lVar2.SetActive(true);
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN KITSauteCtrl.Update
		if (this.isUpdate != false) {
			this.Loading();
			if (this.progressValMax <= this.progressVal) {
				this.isUpdate = false;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void ShowGameVin()
	{
	}

	public void GameVinAnimatorEnd()
	{
	}

	internal void Loading()
	{
		// AUTOGEN KITSauteCtrl.Loading
		bool cVar3 = default;
		float fVar6 = default;
		float fVar7 = default;
		KITAnimator pKVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		if (this.isCtrl == false) {
			cVar3 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
			if (!cVar3) {
				if (this.isLoading == false) {
					fVar6 = (float)(((float)UnityEngine.Time.time));
					if (this.subSpeed <= fVar6 - this.ctrlTime) {
						fVar6 = (float)(((float)UnityEngine.Time.time));
						this.ctrlTime = fVar6;
						fVar6 = (float)(this.progressVal);
						fVar7 = (float)(this.subValue);
						fVar6 = (float)(fVar6 - fVar7);
						fVar7 = (float)(0.0f);
						if (0.0f <= fVar6) {
							fVar7 = (float)(fVar6);
						}
						this.progressVal = fVar7;
					}
				}
			} else {
				this.isCtrl = true;
			}
		} else {
			this.Ctrl();
			fVar6 = (float)(((float)UnityEngine.Time.time));
			this.ctrlTime = fVar6;
			cVar3 = Cv.B(UnityEngine.Input.GetMouseButtonUp(0));
			if (cVar3) {
				this.isCtrl = false;
				this.isLoading = true;
				this.isReset = true;
				pKVar1 = this.wok;
				pUVar2.enabled = false;
			}
		}
		if (this.isReset != false) {
			this.ResetMove();
		}
		return;
		// END-AUTOGEN
	}

	internal void ResetMove()
	{
	}

	internal void Ctrl()
	{
	}

	public void ResetIsLoading()
	{
		// AUTOGEN KITSauteCtrl.ResetIsLoading
		this.isLoading = false;
		return;
		// END-AUTOGEN
	}

	public void ResetClick()
	{
	}

	internal void SettlementProgress()
	{
	}

	public KITSauteCtrl()
	{
	}
}
