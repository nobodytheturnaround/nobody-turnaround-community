using UnityEngine;

public class CMonoBehaviour : MonoBehaviour
{
	public void DestroyIfExist(Transform objTransform)
	{
		// AUTOGEN CMonoBehaviour.DestroyIfExist
		bool cVar1 = default;
		UnityEngine.GameObject uVar3 = default;
		cVar1 = Cv.B((objTransform != null));
		if (!cVar1) {
			return;
		}
		uVar3 = objTransform.gameObject;
		UnityEngine.Object.Destroy(uVar3);
		return;
		// END-AUTOGEN
	}

	public CMonoBehaviour()
	{
	}
}
