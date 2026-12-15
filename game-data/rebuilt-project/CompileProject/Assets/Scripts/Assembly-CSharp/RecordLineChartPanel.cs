using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using XCharts;

public class RecordLineChartPanel : MonoBehaviour
{

	public LineChart lineChart;

	public Text title;

	public Button CloseBtn;

	public void Init(OnlineShopPanel _panel)
	{
		// AUTOGEN RecordLineChartPanel.Init
		RecordLineChartPanel__c__DisplayClass3_0 lVar4 = default;
		UnityEngine.Events.UnityAction lVar5 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		lVar4 = new RecordLineChartPanel__c__DisplayClass3_0();
		if (lVar4 != null) {
			lVar4._panel = _panel;
			lVar4.__4__this = this;
			pUVar1 = this.CloseBtn;
			if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
				pUVar2.RemoveAllListeners();
				pUVar1 = this.CloseBtn;
				if (pUVar1 != null) {
					pUVar2 = pUVar1.onClick;
					lVar5 = new UnityEngine.Events.UnityAction(lVar4._Init_b__0);
					if (pUVar2 != null) {
						pUVar2.AddListener(lVar5);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void OpenLineChart(string _title, List<int> dataList)
	{
	}

	public RecordLineChartPanel()
	{
	}
}
