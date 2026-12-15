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

	internal bool isFollow;

	internal bool isStart;

	internal bool isUpdate;

	internal float curTime;

	internal void Start()
	{
		// AUTOGEN RZCarCom.Start
		bool cVar1 = default;
		UnityEngine.MeshRenderer pUVar2 = default;
		pUVar2 = this.render;
		cVar1 = Cv.B((pUVar2 == null));
		if (cVar1) {
			pUVar2 = this.GetComponent<UnityEngine.MeshRenderer>();
			this.render = pUVar2;
		}
		return;
		// END-AUTOGEN
	}

	public void Init(float _mashmatLoss)
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	public void MaterialInit()
	{
	}

	internal void SetMaterial()
	{
	}

	public void ChangeTipFollow()
	{
		// AUTOGEN RZCarCom.ChangeTipFollow
		object lVar3 = default;
		CarUIFollow pCVar1 = default;
		pCVar1 = this.follow;
		if (pCVar1 != null) {
			lVar3 = pCVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).GetChild(2);
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
						((UnityEngine.GameObject)lVar3).SetActive(true);
						pCVar1 = this.follow;
						if (pCVar1 != null) {
							lVar3 = pCVar1.transform;
							if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
								lVar3 = ((UnityEngine.Transform)lVar3).GetChild(0);
								if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
									lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
									if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
										((UnityEngine.GameObject)lVar3).SetActive(true);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void PondageLoss()
	{
	}

	public void SetMaterial(float value)
	{
	}

	public void StartCarWash()
	{
		// AUTOGEN RZCarCom.StartCarWash
		float fVar3 = default;
		if (this.isStart == false) {
			fVar3 = (float)(((float)UnityEngine.Time.time));
			this.curTime = fVar3;
			this.isStart = true;
		}
		return;
		// END-AUTOGEN
	}

	public void StopCarWash()
	{
		// AUTOGEN RZCarCom.StopCarWash
		if (this.isStart != false) {
			this.isStart = false;
		}
		return;
		// END-AUTOGEN
	}

	public RZCarCom()
	{
	}
}
