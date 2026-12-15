using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class RestaurantWareHouse : MonoBehaviour
{






	public GameObject itemPre;

	public Transform content;

	public List<Transform> tabBtns;

	public Button discardBtn;

	public Transform discardTran;

	public Transform selectImg;

	internal RestaurantWareHouseItem _curItm;

	internal List<int> _curMenuList;

	internal List<RestaurantWareHouseItem> _wareHouseList;

	internal int _type;

	internal RestaurantSystem _sys;

	internal Color _moveOnColor;

	internal Color _moveOutColor;

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	public void Show()
	{
	}

	internal void UpdateMeg()
	{
	}

	internal void OnDiscard()
	{
	}

	internal void UpdateNumText(int newSalary)
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	public void Hide()
	{
		// AUTOGEN RestaurantWareHouse.Hide
		RestaurantUIPanel __this_00 = default;
		bool cVar3 = default;
		UnityEngine.GameObject lVar5 = default;
		RestaurantGameManager pRVar2 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.discardTran;
		if (pUVar1 != null) {
			lVar5 = pUVar1.gameObject;
			if (lVar5 != null) {
				cVar3 = Cv.B(lVar5.activeSelf);
				if (!cVar3) {
					lVar5 = this.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(false);
						pRVar2 = RestaurantGameManager.SP;
						if (pRVar2 != null) {
							pRVar2.SetCameraFollowEnable(Cv.B(true));
							pRVar2 = RestaurantGameManager.SP;
							if ((pRVar2 != null) && (Comma.Seq(__this_00 = pRVar2._ui, __this_00 != null))) {
								__this_00.CheckEnoughVeg();
								return;
							}
						}
					}
				} else {
					pUVar1 = this.discardTran;
					if (pUVar1 != null) {
						lVar5 = pUVar1.gameObject;
						if (lVar5 != null) {
							lVar5.SetActive(false);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void Next()
	{
		// AUTOGEN RestaurantWareHouse.Next
		this.Hide();
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public RestaurantWareHouse()
	{
	}
}
