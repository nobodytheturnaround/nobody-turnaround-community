using UnityEngine;
using UnityEngine.UI;

public partial class RZNPCContentSay : MonoBehaviour
{
	public Text content;

	internal Vector3 worldPos;

	internal bool isshow;

	internal Camera uicamera;

	internal Transform Canvas;

	public void Start()
	{
		// AUTOGEN RZNPCContentSay.Start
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

	public void Show(string _str, Vector3 _worldPos)
	{
	}

	public void Update()
	{
	}

	public void Hide()
	{
	}

	public RZNPCContentSay()
	{
	}

	internal void _003CShow_003Eb__6_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Show_b__6_0()
	{
	}

	// LAMBDAGEN-END

}
