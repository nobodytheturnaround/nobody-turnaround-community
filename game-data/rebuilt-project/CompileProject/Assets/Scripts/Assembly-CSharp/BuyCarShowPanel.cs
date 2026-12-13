using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class BuyCarShowPanel : BasePanel
{
	public Image carImage;

	internal int _curCarId;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BuyCarShowPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xc6);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void OnEsc()
	{
		// AUTOGEN BuyCarShowPanel.OnEsc
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0xc6);
		return;
		// END-AUTOGEN
	}

	public BuyCarShowPanel()
	{
	}

	internal void _003CShowPanel_003Eb__4_0(Sprite s)
	{
	}
}
