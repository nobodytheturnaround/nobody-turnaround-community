using System.Collections.Generic;
using UnityEngine;

public partial class RestaurantOrderList : MonoBehaviour
{
	public GameObject orderItemPre;

	public Transform orderContent;

	internal List<RestaurantOrderItem> _orderList;

	public void Show()
	{
	}

	internal void UpdateMeg()
	{
	}

	public void Hide()
	{
		// AUTOGEN RestaurantOrderList.Hide
		FrameWork.TimerManager __this_00 = default;
		UnityEngine.GameObject lVar3 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_TimerManager, __this_00 != null))) {
			__this_00.RemoveTimer("RestaurantOrderList", false);
			lVar3 = this.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public RestaurantOrderList()
	{
	}

	internal void _003CShow_003Eb__3_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Show_b__3_0()
	{
		// AUTOGEN RestaurantOrderList._Show_b__3_0
		this.UpdateMeg();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
