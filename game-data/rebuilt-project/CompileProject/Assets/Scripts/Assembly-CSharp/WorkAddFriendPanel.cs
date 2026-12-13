using FrameWork;
using UnityEngine.UI;

public class WorkAddFriendPanel : BasePanel
{
	public Text content;

	public Button closeBtn;

	internal WorkStartConfig config;

	internal int buffid;

	public override void OnInit()
	{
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
}
