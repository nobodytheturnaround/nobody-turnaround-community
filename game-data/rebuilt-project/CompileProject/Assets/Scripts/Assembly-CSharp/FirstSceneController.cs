using UnityEngine;

public class FirstSceneController : MonoBehaviour
{
	public static FirstSceneController instance;

	internal void Awake()
	{
		// AUTOGEN FirstSceneController.Awake
		bool bVar1 = default;
		FirstSceneController.instance = this;
		UnityEngine.Application.targetFrameRate = 0x3c;
		bVar1 = Cv.B(CPlayerPrefs.GetBool("init_game", false));
		if (!Cv.B(bVar1)) {
		}
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public FirstSceneController()
	{
	}
}
