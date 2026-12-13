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
