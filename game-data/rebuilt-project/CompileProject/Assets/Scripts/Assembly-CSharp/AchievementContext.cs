using UnityEngine;
using UnityEngine.UI;

public class AchievementContext : MonoBehaviour
{
	public Image head;

	public Text title;

	public Text Desc;

	public Text UnLockDesc;

	public Text AchieveReward;

	public Transform startTransform;

	public Button unlockBtn;

	internal AchievementPanel achPane;

	public void Init(AchievementPanel panel)
	{
		// AUTOGEN AchievementContext.Init
		this.achPane = panel;
		return;
		// END-AUTOGEN
	}

	public void RefreshInfo(GameAchievementInfo info)
	{
	}

	public AchievementContext()
	{
	}

	internal void _003CRefreshInfo_003Eb__9_0(Sprite s)
	{
	}
}
