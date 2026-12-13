using System.Collections.Generic;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class ProcessReturnGoodResultPanel : MonoBehaviour
{

	public LoopScrollView loopScrollView;

	public Text tips1;

	public Text tips2;

	public Transform startParent;

	public Text badNumTips;

	public Text fansNumTips;

	public Button ConfirmBtn;

	private OnlineShopPanel _onlineShopPanel;

	private Dictionary<string, int> allGoodsDic;

	private List<string> allGoodsKeyList;

	public void Init(OnlineShopPanel _panel)
	{
	}

	public void ShowPanelAgree(ReturnGoodAgreeInfo _goodAgreeInfo)
	{
	}

	public void ShowPanelRefused(ReturnGoodRefuseInfo goodRefuseInfo)
	{
	}

	public void HidePanel()
	{
	}

	private void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public ProcessReturnGoodResultPanel()
	{
	}
}
