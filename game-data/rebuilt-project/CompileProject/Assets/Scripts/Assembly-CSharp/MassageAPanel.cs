using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class MassageAPanel : BasePanel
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
		// AUTOGEN MassageAPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x69);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public MassageAPanel()
	{
	}
}
