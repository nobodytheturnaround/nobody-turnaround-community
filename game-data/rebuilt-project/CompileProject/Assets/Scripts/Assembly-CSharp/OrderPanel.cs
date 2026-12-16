using UnityEngine;
using UnityEngine.UI;

public partial class OrderPanel : MonoBehaviour
{
	public Text descrText;

	public Text valueText;

	public InputField field;

	public Button leftBtn;

	public Button rightBtn;

	public Text estimatedProfit;

	public Text totalAmount;

	public Button confirmBtn;

	public Button closeBtn;

	internal ItemStallConfig item;

	internal int itemnum;

	internal float totalprice;

	public Sprite normalSprite;

	public Sprite graySprite;

	public Text orderTips;

	internal void Start()
	{
	}

	public void Hide()
	{
	}

	public void Show(ItemStallConfig _item)
	{
	}

	internal void UpdateData()
	{
	}

	public OrderPanel()
	{
	}

	internal void _003CStart_003Eb__15_0()
	{
	}

	internal void _003CStart_003Eb__15_1()
	{
	}

	internal void _003CStart_003Eb__15_2(string str)
	{
	}

	internal void _003CStart_003Eb__15_3()
	{
	}

	internal void _003CStart_003Eb__15_4()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__15_0()
	{
	}

	internal void _Start_b__15_1()
	{
	}

	internal void _Start_b__15_3()
	{
		// AUTOGEN OrderPanel._Start_b__15_3
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject lVar3 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			lVar3 = this.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _Start_b__15_4()
	{
	}

	// LAMBDAGEN-END

}
