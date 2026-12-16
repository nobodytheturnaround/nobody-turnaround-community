using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class TopDescPanel : BasePanel
{
	public Button confirmBtn;

	public Button cancelBtn;

	public Text desc;

	internal UnityAction confirmAction;

	internal UnityAction cancelAction;

	public override void OnInit()
	{
		// AUTOGEN TopDescPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.confirmBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.confirmBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__3_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pUVar1 = this.cancelBtn;
					if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
						pUVar2.RemoveAllListeners();
						pUVar1 = this.cancelBtn;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__3_1);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN TopDescPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xde);
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TopDescPanel()
	{
	}

	internal void _003COnInit_003Eb__3_0()
	{
	}

	internal void _003COnInit_003Eb__3_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__3_0()
	{
	}

	internal void _OnInit_b__3_1()
	{
	}

	// LAMBDAGEN-END

}
