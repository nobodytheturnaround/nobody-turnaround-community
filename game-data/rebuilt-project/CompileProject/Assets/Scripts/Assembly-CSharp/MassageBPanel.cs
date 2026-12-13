using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class MassageBPanel : BasePanel
{

	public Image fill;

	public Image icon;

	public Sprite lowSprite;

	public Sprite hightSprite;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN MassageBPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x6a);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public MassageBPanel()
	{
	}
}
