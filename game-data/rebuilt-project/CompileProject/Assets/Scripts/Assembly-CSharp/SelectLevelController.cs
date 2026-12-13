using UnityEngine;
using UnityEngine.UI;

public class SelectLevelController : BaseController
{
	public Text worldName;

	public Text collectTxt;

	public Text totalStarTxt;

	public GameObject lockedContent;

	internal int currWorld;

	public Transform levelContent;

	public GameObject levelButtonPrefab;

	protected override void Start()
	{
		// AUTOGEN SelectLevelController.Start
		int iVar1 = default;
		int iVar2 = default;
		iVar2 = (int)(LevelController.GetUnlockWorld());
		this.currWorld = iVar2;
		iVar1 = (int)(Const.NUM_WORLD);
		if (iVar2 < 1) {
			iVar2 = 1;
		} else
		if (iVar1 < iVar2) {
			iVar2 = (int)(iVar1);
		}
		this.currWorld = iVar2;
		this.UpdateInfor();
		this.UpdateTotalStar();
		return;
		// END-AUTOGEN
	}

	public void UpdateTotalStar()
	{
	}

	public void UpdateInfor()
	{
	}

	public void OnNextWorld()
	{
	}

	public void OnPrevWorld()
	{
	}

	public void OnPlayClick()
	{
	}

	public void OnShopClick()
	{
	}

	public SelectLevelController()
	{
	}
}
