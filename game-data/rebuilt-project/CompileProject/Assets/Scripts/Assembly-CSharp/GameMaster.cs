using UnityEngine;

public class GameMaster : MonoBehaviour
{
	public static GameMaster instance;

	internal void Awake()
	{
		// AUTOGEN GameMaster.Awake
		bool cVar2 = default;
		GameMaster pGVar1 = default;
		UnityEngine.GameObject uVar4 = default;
		pGVar1 = GameMaster.instance;
		cVar2 = Cv.B((pGVar1 == null));
		if (!cVar2) {
			pGVar1 = GameMaster.instance;
			cVar2 = Cv.B((pGVar1 != this));
			if (cVar2) {
				uVar4 = this.gameObject;
				UnityEngine.Object.Destroy(uVar4);
				return;
			}
		} else {
			GameMaster.instance = this;
		}
		uVar4 = this.gameObject;
		UnityEngine.Object.DontDestroyOnLoad(uVar4);
		return;
		// END-AUTOGEN
	}

	public GameMaster()
	{
	}
}
