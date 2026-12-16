using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class MainlineSelectPlane : BasePanel
{
	public Button btn1;

	public Button btn2;

	public Button btn3;

	internal UnityAction exitAction;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN MainlineSelectPlane.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)100);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
		// AUTOGEN MainlineSelectPlane.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.btn1;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.btn1;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__6_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pUVar1 = this.btn2;
					if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
						pUVar2.RemoveAllListeners();
						pUVar1 = this.btn2;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__6_1);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								pUVar1 = this.btn3;
								if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
									pUVar2.RemoveAllListeners();
									pUVar1 = this.btn3;
									if (pUVar1 != null) {
										pUVar2 = pUVar1.onClick;
										lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__6_2);
										if (pUVar2 != null) {
											pUVar2.AddListener(lVar4);
											return;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public MainlineSelectPlane()
	{
	}

	internal void _003COnInit_003Eb__6_0()
	{
	}

	internal void _003COnInit_003Eb__6_1()
	{
	}

	internal void _003COnInit_003Eb__6_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__6_0()
	{
	}

	internal void _OnInit_b__6_1()
	{
	}

	internal void _OnInit_b__6_2()
	{
	}

	// LAMBDAGEN-END

}
