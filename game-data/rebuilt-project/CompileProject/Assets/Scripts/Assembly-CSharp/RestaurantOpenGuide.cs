using System;
using UnityEngine;

public class RestaurantOpenGuide : MonoBehaviour
{

	public GameObject buildGou;

	public GameObject employeGou;

	public GameObject menuGou;

	public GameObject iceBoxGou;

	public GameObject openGou;

	internal RestaurantSystem _restaurantSys;

	internal bool _isShowArrow;

	public bool IsShowArrow
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN RestaurantOpenGuide.set_IsShowArrow
			this._isShowArrow = value;
			this.CheckValue(false);
			return;
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN RestaurantOpenGuide.Awake
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.buildGou;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.employeGou;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pUVar1 = this.menuGou;
				if (pUVar1 != null) {
					pUVar1.SetActive(false);
					pUVar1 = this.iceBoxGou;
					if (pUVar1 != null) {
						pUVar1.SetActive(false);
						pUVar1 = this.openGou;
						if (pUVar1 != null) {
							pUVar1.SetActive(false);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public void CheckValue(bool isInit = false)
	{
	}

	public RestaurantOpenGuide()
	{
	}
}
