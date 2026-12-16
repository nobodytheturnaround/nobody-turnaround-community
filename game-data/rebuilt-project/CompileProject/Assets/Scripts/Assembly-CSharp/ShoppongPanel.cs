using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public partial class ShoppongPanel : MonoBehaviour
{


	public GameObject shoplistObj;

	public GameObject myshopobj;

	public GameObject ShopItemObj;

	public GameObject MyShopItemObj;

	public Transform shopparent;

	public Transform mylistparent;

	public OrderPanel order;

	public Button shopBtn;

	public Button orderBtn;

	public Button returnBtn;

	public GameObject redDotObj;

	internal bool isInit;

	internal List<GameObject> shopgolist;

	public void Start()
	{
	}

	internal void OnDestroy()
	{
	}

	public void Show()
	{
	}

	public void Hide()
	{
	}

	internal void NoticeAddOrder(params object[] pars)
	{
	}

	public void AddOrder(OrderInfo info)
	{
	}

	public void UpdatePlayerOrderList()
	{
	}

	public void InitShopList()
	{
		// AUTOGEN ShoppongPanel.InitShopList
		this.isInit = true;
		this.UpdatePlayerOrderList();
		return;
		// END-AUTOGEN
	}

	public ShoppongPanel()
	{
	}

	internal void _003CStart_003Eb__12_0()
	{
	}

	internal void _003CStart_003Eb__12_1()
	{
	}

	internal void _003CStart_003Eb__12_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__12_0()
	{
		// AUTOGEN ShoppongPanel._Start_b__12_0
		FrameWork.AudioManager __this_00 = default;
		object lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		UnityEngine.UI.Button pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			pUVar2 = this.shoplistObj;
			if (pUVar2 != null) {
				pUVar2.SetActive(true);
				pUVar2 = this.myshopobj;
				if (pUVar2 != null) {
					pUVar2.SetActive(false);
					pUVar3 = this.shopBtn;
					if (pUVar3 != null) {
						lVar5 = pUVar3.transform;
						if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
							lVar5 = ((UnityEngine.Transform)lVar5).Find("Image");
							if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
								lVar5 = ((UnityEngine.Transform)lVar5).gameObject;
								if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
									((UnityEngine.GameObject)lVar5).SetActive(true);
									pUVar3 = this.orderBtn;
									if (pUVar3 != null) {
										lVar5 = pUVar3.transform;
										if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
											lVar5 = ((UnityEngine.Transform)lVar5).Find("Image");
											if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
												lVar5 = ((UnityEngine.Transform)lVar5).gameObject;
												if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
													((UnityEngine.GameObject)lVar5).SetActive(false);
													return;
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _Start_b__12_1()
	{
	}

	internal void _Start_b__12_2()
	{
		// AUTOGEN ShoppongPanel._Start_b__12_2
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.Hide();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
