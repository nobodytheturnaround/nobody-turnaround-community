using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;

public class LogoPanel : BasePanel
{

	public GameObject logoObj;

	public GameObject logoremaiObj;

	internal long coroutineid;

	internal CCancellationToken ctx;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN LogoPanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.logoObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.logoremaiObj;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN LogoPanel.HidePanel
		CCancellationToken __this_00 = default;
		FrameWork.UIManager __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		__this_00 = this.ctx;
		if ((__this_00 != null) && (__this_00.actions != null)) {
			__this_00.Invoke();
		}
		pFVar1 = FrameWork.GameManager.Instance;
		__this_01.UnloadPanel((PanelName)0x10);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public void Update()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public LogoPanel()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
