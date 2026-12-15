using UnityEngine;
using UnityEngine.UI;

public class OperateInpersonPage : MonoBehaviour
{

	public Button closeBtn;

	public Button startBtn;

	public Slider hourSlider;

	public Text hourText;

	public Text warningText;

	internal int JumpHourTime;

	internal OnlineShopPanel onlineShopPanel;

	internal int lastcurstemp;

	public void ShowPanel(OnlineShopPanel _onlineShopPanel)
	{
	}

	internal void HidePanel()
	{
	}

	internal void StartSelfOperate()
	{
		// AUTOGEN OperateInpersonPage.StartSelfOperate
		SelfOperateAnimPage __this_00 = default;
		OnlineShopPanel _onlineShopPanel = default;
		int jumpHour = default;
		this.HidePanel();
		_onlineShopPanel = this.onlineShopPanel;
		jumpHour = (int)(this.JumpHourTime);
		if (_onlineShopPanel != null) {
			_onlineShopPanel.OnFrozen();
			__this_00 = _onlineShopPanel._SelfOperateAnimPage;
			if (__this_00 != null) {
				__this_00.ShowPanel(_onlineShopPanel, jumpHour);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal int GetStemp(float onestemp, float value, int totalnum)
	{
		// AUTOGEN OperateInpersonPage.GetStemp
		int iVar1 = default;
		iVar1 = 0;
		if (-1 < totalnum) {
			do {
				if (value <= ((float)iVar1) * onestemp) {
					return iVar1;
				}
				iVar1 = (int)(iVar1 + 1);
			} while (iVar1 <= totalnum);
		}
		return 0;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public OperateInpersonPage()
	{
	}
}
