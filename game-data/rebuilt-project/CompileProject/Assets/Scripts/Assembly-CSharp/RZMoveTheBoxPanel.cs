using FrameWork;
using UnityEngine;

public class RZMoveTheBoxPanel : BasePanel
{
	internal RZMTBUIDailyWork uiManager;

	[SerializeField]
	internal RZUIGuide uiGuide;

	public RectTransform smallGameGuideContent;

	public RZMTBUIDailyWork GetUIManager
	{
		get
		{
			// AUTOGEN RZMoveTheBoxPanel.get_GetUIManager
			UnityEngine.GameObject lVar2 = default;
			RZMTBUIDailyWork pRVar3 = default;
			lVar2 = this.gameObject;
			pRVar3 = lVar2.GetComponent<RZMTBUIDailyWork>();
			return pRVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
