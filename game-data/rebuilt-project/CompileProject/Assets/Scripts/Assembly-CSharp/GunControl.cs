using UnityEngine;

public class GunControl : MonoBehaviour
{
	internal bool isUpdate;

	internal void Update()
	{
		// AUTOGEN GunControl.Update
		bool cVar2 = default;
		RZGunGameManager pRVar1 = default;
		if (this.isUpdate != false) {
			pRVar1 = RZGunGameManager.SP;
			if (pRVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pRVar1.IsEnable != false) {
				cVar2 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
				if (cVar2) {
					pRVar1 = RZGunGameManager.SP;
					if (pRVar1 == null) {
						throw new System.NullReferenceException();
					}
					if (pRVar1.BulletCnt <= pRVar1.BulletMax) {
						this.isUpdate = false;
						pRVar1 = RZGunGameManager.SP;
						if (pRVar1 == null) {
							throw new System.NullReferenceException();
						}
						pRVar1.OnHit();
					}
				}
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN GunControl.Loading
		bool cVar2 = default;
		RZGunGameManager pRVar1 = default;
		cVar2 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
		if (cVar2) {
			pRVar1 = RZGunGameManager.SP;
			if (pRVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pRVar1.BulletCnt <= pRVar1.BulletMax) {
				this.isUpdate = false;
				pRVar1 = RZGunGameManager.SP;
				if (pRVar1 == null) {
					throw new System.NullReferenceException();
				}
				pRVar1.OnHit();
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void OnHit()
	{
		// AUTOGEN GunControl.OnHit
		RZGunGameManager __this_00 = default;
		this.isUpdate = false;
		__this_00 = RZGunGameManager.SP;
		__this_00.OnHit();
		return;
		// END-AUTOGEN
	}

	public void Init()
	{
	}

	public void OnContinue()
	{
	}

	public GunControl()
	{
	}
}
