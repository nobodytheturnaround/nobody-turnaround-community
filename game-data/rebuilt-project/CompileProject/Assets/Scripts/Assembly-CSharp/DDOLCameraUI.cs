using UnityEngine;
using UnityEngine.SceneManagement;

public class DDOLCameraUI : MonoBehaviour
{
	internal void OnEnable()
	{
	}

	internal void OnDisable()
	{
	}

	internal void OnLevelFinishedLoading(Scene scene, LoadSceneMode mode)
	{
	}

	internal void SetCamera()
	{
		// AUTOGEN DDOLCameraUI.SetCamera
		UnityEngine.Canvas lVar1 = default;
		UnityEngine.Camera uVar3 = default;
		lVar1 = this.GetComponent<UnityEngine.Canvas>();
		uVar3 = UnityEngine.Camera.main;
		lVar1.worldCamera = uVar3;
		return;
		// END-AUTOGEN
	}

	public DDOLCameraUI()
	{
	}
}
