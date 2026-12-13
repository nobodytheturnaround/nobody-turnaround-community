using FrameWork;
using UnityEngine.UI;

public class OverviewInterfacePanel : BasePanel
{
	public CharacterPanel character;

	public FoodPanel foodpanel;

	public AchievementPanel achievePanel;

	public Toggle characterToggle;

	public Toggle foodToggle;

	public Toggle achieveToggle;

	public Button quitBtn;

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN OverviewInterfacePanel.HidePanel
		CharacterPanel __this_00 = default;
		FoodPanel __this_01 = default;
		AchievementPanel __this_02 = default;
		this.HidePanel();
		__this_00 = this.character;
		if (__this_00 != null) {
			__this_00.HidePanel();
			__this_01 = this.foodpanel;
			if (__this_01 != null) {
				__this_01.HidePanel();
				__this_02 = this.achievePanel;
				if (__this_02 != null) {
					__this_02.HidePanel();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void RefreshAchievementToggleMask()
	{
	}

	public OverviewInterfacePanel()
	{
	}

	internal void _003COnInit_003Eb__7_0()
	{
	}

	internal void _003COnInit_003Eb__7_1(bool o)
	{
	}

	internal void _003COnInit_003Eb__7_2(bool o)
	{
	}

	internal void _003COnInit_003Eb__7_3(bool o)
	{
	}
}
