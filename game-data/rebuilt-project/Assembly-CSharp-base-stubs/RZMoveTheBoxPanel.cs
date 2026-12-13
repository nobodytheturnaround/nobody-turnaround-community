using FrameWork;
using UnityEngine;

public class RZMoveTheBoxPanel : BasePanel
{
	private RZMTBUIDailyWork uiManager;

	[SerializeField]
	private RZUIGuide uiGuide;

	public RectTransform smallGameGuideContent;

	public RZMTBUIDailyWork GetUIManager
	{
		get
		{
			return null;
		}
	}

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public RZMoveTheBoxPanel()
	{
	}
}
