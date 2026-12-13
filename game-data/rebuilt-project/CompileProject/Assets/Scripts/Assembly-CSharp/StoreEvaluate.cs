using UnityEngine;
using UnityEngine.UI;
using XCharts;

public class StoreEvaluate : MonoBehaviour
{
	public Text xinyuText;

	public Text serviceText;

	public BarChart xinyulineChart;

	public BarChart servicelineChart;

	internal OnLineShopSystem onLineShopSystem;

	public void Init()
	{
		// AUTOGEN StoreEvaluate.Init
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		this.onLineShopSystem = pFVar2.GetOnLineShopSystem;
		return;
		// END-AUTOGEN
	}

	public void ShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	public StoreEvaluate()
	{
	}
}
