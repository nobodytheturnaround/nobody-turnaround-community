using FrameWork;

public class BlankPanel : BasePanel
{
	internal bool isclosetop;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BlankPanel.HidePanel
		object lVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.CameraManager pFVar2 = default;
		UnityEngine.Transform pUVar3 = default;
		this.HidePanel();
		if (this.isclosetop == false) {
			return;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_CameraManager, pFVar2 != null))) && (Comma.Seq(pUVar3 = pFVar2.Canvas, pUVar3 != null))) {
			lVar4 = pUVar3.Find("TopUI");
			if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
				lVar4 = ((UnityEngine.Transform)lVar4).gameObject;
				if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
					((UnityEngine.GameObject)lVar4).SetActive(true);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public BlankPanel()
	{
	}
}
