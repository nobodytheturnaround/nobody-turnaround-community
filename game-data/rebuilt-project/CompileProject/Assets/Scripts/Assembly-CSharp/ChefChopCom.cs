using UnityEngine;

public class ChefChopCom : MonoBehaviour
{
	public int ChopID;

	public Transform ChopLight;

	public Transform ChopDark;

	[DisplayOnly]
	public bool isNull;

	public void OnClickChop()
	{
		// AUTOGEN ChefChopCom.OnClickChop
		this.LightToDark();
		this.LightToDark();
		return;
		// END-AUTOGEN
	}

	internal void LightToDark()
	{
	}

	public void ResetChop()
	{
		// AUTOGEN ChefChopCom.ResetChop
		int iVar2 = default;
		UnityEngine.Transform lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.ChopDark;
		this.isNull = false;
		if (pUVar1 != null) {
			iVar2 = (int)(pUVar1.childCount);
			while (true) {
				iVar2 = (int)(iVar2 + -1);
				if (iVar2 < 1) {
					return;
				}
				pUVar1 = this.ChopDark;
				if (pUVar1 == null) {
					break;
				}
				lVar4 = pUVar1.GetChild(iVar2);
				if (lVar4 == null) {
					break;
				}
				lVar4 = lVar4.transform;
				if (lVar4 == null) {
					break;
				}
				lVar4.parent = this.ChopLight;
			}
		}
		// END-AUTOGEN
	}

	public ChefChopCom()
	{
	}
}
