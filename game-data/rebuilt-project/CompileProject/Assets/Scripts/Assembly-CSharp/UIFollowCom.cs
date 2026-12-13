using UnityEngine;

public class UIFollowCom : MonoBehaviour
{
	internal bool isUpdate;

	internal Transform target;

	internal Camera UICamera;

	internal Camera Camera;

	internal Transform canvas;

	[SerializeField]
	internal Vector2 correctPos;

	public void Init()
	{
	}

	internal void Update()
	{
		// AUTOGEN UIFollowCom.Update
		if (this.isUpdate == false) {
			return;
		}
		this.Follow();
		return;
		// END-AUTOGEN
	}

	internal void Follow()
	{
	}

	public void ShowUI(Transform _target, Transform _canvas, Camera _camera)
	{
		// AUTOGEN UIFollowCom.ShowUI
		FrameWork.GameManager pFVar1 = default;
		FrameWork.CameraManager pFVar2 = default;
		this.target = _target;
		this.canvas = _canvas;
		this.Camera = _camera;
		this.isUpdate = true;
		pFVar1 = FrameWork.GameManager.Instance;
		this.UICamera = pFVar2.UICamera;
		this.Follow();
		return;
		// END-AUTOGEN
	}

	public UIFollowCom()
	{
	}
}
