using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class AirPlane : MonoBehaviour
{
	public static AirPlane Instance;

	[HideInInspector]
	public AsyncOperationHandle<GameObject> SmallGamehandler;

	internal void Awake()
	{
		// AUTOGEN AirPlane.Awake
		AirPlane.Instance = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
		// AUTOGEN AirPlane.Start
		FrameWork.PlayerManager __this_00 = default;
		UnityEngine.GameObject lVar7 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.SceneManager pFVar2 = default;
		FrameWork.CameraManager pFVar3 = default;
		UnityEngine.Camera pUVar4 = default;
		UnityEngine.GameObject pUVar5 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 != null))) {
			pFVar2.ExitStallTrigger();
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_PlayerManager, __this_00 != null))) {
				__this_00.SetDisAble(false);
				pFVar1 = FrameWork.GameManager.Instance;
				if (((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_CameraManager, pFVar3 != null))) && (Comma.Seq(pUVar4 = pFVar3.MainCamera, pUVar4 != null))) {
					lVar7 = pUVar4.gameObject;
					if (lVar7 != null) {
						lVar7.SetActive(false);
						pFVar1 = FrameWork.GameManager.Instance;
						if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SceneManager, pFVar2 != null))) && (Comma.Seq(pUVar5 = pFVar2.LightParent, pUVar5 != null))) {
							pUVar5.SetActive(false);
							pFVar1 = FrameWork.GameManager.Instance;
							if (((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_CameraManager, pFVar3 != null))) && (Comma.Seq(pUVar4 = pFVar3.UICamera, pUVar4 != null))) {
								pUVar4.enabled = false;
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void Exit()
	{
	}

	internal void Release()
	{
	}

	public AirPlane()
	{
	}
}
