using UnityEngine;
using UnityEngine.UI;

public partial class NpcPictureSay : MonoBehaviour, INpcUISayBase
{
	public Image content;

	internal Vector3 worldPos;

	internal bool isshow;

	internal Camera uicamera;

	internal Transform Canvas;

	public void Start()
	{
		// AUTOGEN NpcPictureSay.Start
		FrameWork.GameManager pFVar1 = default;
		FrameWork.CameraManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_CameraManager, pFVar2 != null))) {
			this.uicamera = pFVar2.UICamera;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_CameraManager, pFVar2 != null))) {
				this.Canvas = pFVar2.Canvas;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Show(string imagestr, Vector3 _worldPos)
	{
	}

	public void Update()
	{
	}

	public void Hide()
	{
	}

	public NpcPictureSay()
	{
	}

	internal void _003CShow_003Eb__6_0(Sprite o)
	{
	}

	internal void _003CShow_003Eb__6_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Show_b__6_1()
	{
	}

	// LAMBDAGEN-END

}
