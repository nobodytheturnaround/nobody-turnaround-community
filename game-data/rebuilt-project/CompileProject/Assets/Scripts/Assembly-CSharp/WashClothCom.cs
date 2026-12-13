using FrameWork;
using UnityEngine;

public class WashClothCom : MonoBehaviour
{
	public enum WashState
	{
		BeiBao = 0,
		XiYiJi = 1,
		LiangShai = 2
	}

	public WashState state;

	public bool isParent;

	public bool isTrigget;

	[DisplayOnly]
	public int key;

	[DisplayOnly]
	public SaveWashClothesData washClothesData;

	[DisplayOnly]
	public ClothesSaveData OtherData;

	public bool IsNull()
	{
		// AUTOGEN WashClothCom.IsNull
		int iVar1 = default;
		FrameWork.ClothesSaveData pFVar2 = default;
		iVar1 = (int)(this.state);
		if (iVar1 == 0) {
			pFVar2 = this.OtherData;
			if ((pFVar2 == null) || (((pFVar2.clean == 0.0f && (Cv.Z(pFVar2.clothConfigID))) && (Cv.Z(pFVar2.id))))) {
				return true;
			}
		} else {
			if (((long)iVar1 == 1) && (this.washClothesData == null)) {
				return true;
			}
			if (((long)iVar1 == 2) && (this.OtherData == null)) {
				return true;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public WashClothCom()
	{
	}
}
