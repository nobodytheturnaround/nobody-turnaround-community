using UnityEngine;

public class DonotDestroyOnLoad : MonoBehaviour
{
	public static DonotDestroyOnLoad instance;

	internal void Awake()
	{
		// AUTOGEN DonotDestroyOnLoad.Awake
		bool cVar2 = default;
		DonotDestroyOnLoad pDVar1 = default;
		UnityEngine.GameObject uVar4 = default;
		pDVar1 = DonotDestroyOnLoad.instance;
		cVar2 = Cv.B((pDVar1 == null));
		if (!cVar2) {
			pDVar1 = DonotDestroyOnLoad.instance;
			cVar2 = Cv.B((pDVar1 != this));
			if (cVar2) {
				uVar4 = this.gameObject;
				UnityEngine.Object.Destroy(uVar4);
			}
		} else {
			DonotDestroyOnLoad.instance = this;
		}
		uVar4 = this.gameObject;
		UnityEngine.Object.DontDestroyOnLoad(uVar4);
		return;
		// END-AUTOGEN
	}

	public DonotDestroyOnLoad()
	{
	}
}
