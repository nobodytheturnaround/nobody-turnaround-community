using UnityEngine;
using UnityEngine.UI;

public class RZBIKUIDemand : MonoBehaviour
{
	public Text[] DemandsText;

	public Image[] DemandsImg;

	public Image[] AchieveImg;

	public Transform GroupTrans;

	public Text moneyText;

	[DisplayOnly]
	public Transform target;

	public Vector2 correctPos;

	public Color HideColor;

	public Color AchieveColor;

	internal bool IsShow;

	internal Transform canvas;

	internal Camera UICamera;

	internal HorizontalOrVerticalLayoutGroup group;

	public void Init(Transform _target, int[] nums, int _money)
	{
	}

	public void ShowBrickNumber(int index, int length)
	{
	}

	public void ShowBrickAchieve(int index)
	{
	}

	internal void Update()
	{
		// AUTOGEN RZBIKUIDemand.Update
		if (this.IsShow == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public RZBIKUIDemand()
	{
	}
}
