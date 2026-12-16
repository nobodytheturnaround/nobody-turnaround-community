using FrameWork;
using UnityEngine.UI;

public partial class WorkAddFriendPanel : BasePanel
{
	public Text content;

	public Button closeBtn;

	internal WorkStartConfig config;

	internal int buffid;

	public override void OnInit()
	{
		// AUTOGEN WorkAddFriendPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.closeBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.closeBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__2_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN WorkAddFriendPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xdf);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public WorkAddFriendPanel()
	{
	}

	internal void _003COnInit_003Eb__2_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__2_0()
	{
	}

	// LAMBDAGEN-END

}
