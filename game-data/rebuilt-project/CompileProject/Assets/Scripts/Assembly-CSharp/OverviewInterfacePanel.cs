using FrameWork;
using UnityEngine.UI;

public partial class OverviewInterfacePanel : BasePanel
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
		// AUTOGEN OverviewInterfacePanel.RefreshAchievementToggleMask
		PlayerDataSystem __this_00 = default;
		bool isShow = default;
		UnityEngine.Transform lVar5 = default;
		UnityEngine.GameObject obj = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.PlayerManager pFVar3 = default;
		UnityEngine.UI.Toggle pUVar1 = default;
		pUVar1 = this.achieveToggle;
		if (pUVar1 != null) {
			lVar5 = pUVar1.transform;
			if (lVar5 != null) {
				lVar5 = lVar5.Find("mask");
				if (lVar5 != null) {
					obj = lVar5.gameObject;
					pFVar2 = FrameWork.GameManager.Instance;
					if (((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 != null))) && (Comma.Seq(__this_00 = pFVar3.GetPlayerDataSystem, __this_00 != null))) {
						isShow = Cv.B(__this_00.isHaveUnlockAchievement());
						Extension.SetVisable(obj, Cv.B(isShow));
						return;
					}
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__7_0()
	{
	}

	// LAMBDAGEN-END

}
