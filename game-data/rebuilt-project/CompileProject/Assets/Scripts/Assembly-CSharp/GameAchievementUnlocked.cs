using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;

public class GameAchievementUnlocked : BasePanel
{

	internal GameAchievementUnlockedViewCom viewCom;

	public override void OnInit()
	{
		// AUTOGEN GameAchievementUnlocked.OnInit
		GameAchievementUnlockedViewCom pGVar1 = default;
		this.OnInit();
		this.panelType = (FrameWork.PanelType)(2);
		pGVar1 = this.GetComponent<GameAchievementUnlockedViewCom>();
		this.viewCom = pGVar1;
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
	}

	public GameAchievementUnlocked()
	{
	}

	internal void _003CShowPanel_003Eb__3_0(Sprite s)
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
