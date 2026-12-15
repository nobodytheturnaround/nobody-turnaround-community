using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class OnlineShopPanel__c__DisplayClass43_0
	{
		internal OnlineShopPanel __4__this;
		internal CustomEventTrigger hometoggle;
		internal CustomEventTrigger shopViewToggle;
		internal CustomEventTrigger orderViewToggle;
		internal CustomEventTrigger afterSaleViewToggle;
		internal CustomEventTrigger chartViewToggle;
		internal CustomEventTrigger employeeViewToggle;
		internal void _InitAllToggleInfo_b__6()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__6
		FrameWork.AudioManager __this_00 = default;
		object lVar6 = default;
		CustomEventTrigger pCVar4 = default;
		FrameWork.GameManager pFVar3 = default;
		OnlineShopPanel pOVar1 = default;
		UnityEngine.UI.Toggle pUVar2 = default;
		pOVar1 = this.__4__this;
		if ((pOVar1 != null) && (Comma.Seq(pUVar2 = pOVar1.homePageToggle, pUVar2 != null))) {
			if (pUVar2.isOn != false) {
				return;
			}
			pFVar3 = FrameWork.GameManager.Instance;
			if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound(pOVar1.clickscrollAudio);
				pCVar4 = this.hometoggle;
				if (pCVar4 != null) {
					lVar6 = pCVar4.transform;
					if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
						lVar6 = ((UnityEngine.Transform)lVar6).Find("hd");
						if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
							lVar6 = ((UnityEngine.Transform)lVar6).GetComponent<UnityEngine.UI.Image>();
							if (!Cv.Z(((UnityEngine.UI.Image)lVar6))) {
								((UnityEngine.UI.Image)lVar6).enabled = true;
								return;
							}
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__7()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__7
		object lVar3 = default;
		CustomEventTrigger pCVar1 = default;
		pCVar1 = this.hometoggle;
		if (pCVar1 != null) {
			lVar3 = pCVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).Find("hd");
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.UI.Image>();
					if (!Cv.Z(((UnityEngine.UI.Image)lVar3))) {
						((UnityEngine.UI.Image)lVar3).enabled = false;
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__8()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__8
		FrameWork.AudioManager __this_00 = default;
		object lVar6 = default;
		CustomEventTrigger pCVar4 = default;
		FrameWork.GameManager pFVar3 = default;
		OnlineShopPanel pOVar1 = default;
		UnityEngine.UI.Toggle pUVar2 = default;
		pOVar1 = this.__4__this;
		if ((pOVar1 != null) && (Comma.Seq(pUVar2 = pOVar1.ShopViewToggle, pUVar2 != null))) {
			if (pUVar2.isOn != false) {
				return;
			}
			pFVar3 = FrameWork.GameManager.Instance;
			if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound(pOVar1.clickscrollAudio);
				pCVar4 = this.shopViewToggle;
				if (pCVar4 != null) {
					lVar6 = pCVar4.transform;
					if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
						lVar6 = ((UnityEngine.Transform)lVar6).Find("hd");
						if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
							lVar6 = ((UnityEngine.Transform)lVar6).GetComponent<UnityEngine.UI.Image>();
							if (!Cv.Z(((UnityEngine.UI.Image)lVar6))) {
								((UnityEngine.UI.Image)lVar6).enabled = true;
								return;
							}
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__9()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__9
		object lVar3 = default;
		CustomEventTrigger pCVar1 = default;
		pCVar1 = this.shopViewToggle;
		if (pCVar1 != null) {
			lVar3 = pCVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).Find("hd");
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.UI.Image>();
					if (!Cv.Z(((UnityEngine.UI.Image)lVar3))) {
						((UnityEngine.UI.Image)lVar3).enabled = false;
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__10()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__10
		FrameWork.AudioManager __this_00 = default;
		object lVar6 = default;
		CustomEventTrigger pCVar4 = default;
		FrameWork.GameManager pFVar3 = default;
		OnlineShopPanel pOVar1 = default;
		UnityEngine.UI.Toggle pUVar2 = default;
		pOVar1 = this.__4__this;
		if ((pOVar1 != null) && (Comma.Seq(pUVar2 = pOVar1.OrderViewToggle, pUVar2 != null))) {
			if (pUVar2.isOn != false) {
				return;
			}
			pFVar3 = FrameWork.GameManager.Instance;
			if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound(pOVar1.clickscrollAudio);
				pCVar4 = this.orderViewToggle;
				if (pCVar4 != null) {
					lVar6 = pCVar4.transform;
					if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
						lVar6 = ((UnityEngine.Transform)lVar6).Find("hd");
						if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
							lVar6 = ((UnityEngine.Transform)lVar6).GetComponent<UnityEngine.UI.Image>();
							if (!Cv.Z(((UnityEngine.UI.Image)lVar6))) {
								((UnityEngine.UI.Image)lVar6).enabled = true;
								return;
							}
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__11()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__11
		object lVar3 = default;
		CustomEventTrigger pCVar1 = default;
		pCVar1 = this.orderViewToggle;
		if (pCVar1 != null) {
			lVar3 = pCVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).Find("hd");
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.UI.Image>();
					if (!Cv.Z(((UnityEngine.UI.Image)lVar3))) {
						((UnityEngine.UI.Image)lVar3).enabled = false;
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__12()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__12
		FrameWork.AudioManager __this_00 = default;
		object lVar6 = default;
		CustomEventTrigger pCVar4 = default;
		FrameWork.GameManager pFVar3 = default;
		OnlineShopPanel pOVar1 = default;
		UnityEngine.UI.Toggle pUVar2 = default;
		pOVar1 = this.__4__this;
		if ((pOVar1 != null) && (Comma.Seq(pUVar2 = pOVar1.AfterSaleToggle, pUVar2 != null))) {
			if (pUVar2.isOn != false) {
				return;
			}
			pFVar3 = FrameWork.GameManager.Instance;
			if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound(pOVar1.clickscrollAudio);
				pCVar4 = this.afterSaleViewToggle;
				if (pCVar4 != null) {
					lVar6 = pCVar4.transform;
					if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
						lVar6 = ((UnityEngine.Transform)lVar6).Find("hd");
						if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
							lVar6 = ((UnityEngine.Transform)lVar6).GetComponent<UnityEngine.UI.Image>();
							if (!Cv.Z(((UnityEngine.UI.Image)lVar6))) {
								((UnityEngine.UI.Image)lVar6).enabled = true;
								return;
							}
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__13()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__13
		object lVar3 = default;
		CustomEventTrigger pCVar1 = default;
		pCVar1 = this.afterSaleViewToggle;
		if (pCVar1 != null) {
			lVar3 = pCVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).Find("hd");
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.UI.Image>();
					if (!Cv.Z(((UnityEngine.UI.Image)lVar3))) {
						((UnityEngine.UI.Image)lVar3).enabled = false;
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__14()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__14
		FrameWork.AudioManager __this_00 = default;
		object lVar6 = default;
		CustomEventTrigger pCVar4 = default;
		FrameWork.GameManager pFVar3 = default;
		OnlineShopPanel pOVar1 = default;
		UnityEngine.UI.Toggle pUVar2 = default;
		pOVar1 = this.__4__this;
		if ((pOVar1 != null) && (Comma.Seq(pUVar2 = pOVar1.chartToggle, pUVar2 != null))) {
			if (pUVar2.isOn != false) {
				return;
			}
			pFVar3 = FrameWork.GameManager.Instance;
			if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound(pOVar1.clickscrollAudio);
				pCVar4 = this.chartViewToggle;
				if (pCVar4 != null) {
					lVar6 = pCVar4.transform;
					if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
						lVar6 = ((UnityEngine.Transform)lVar6).Find("hd");
						if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
							lVar6 = ((UnityEngine.Transform)lVar6).GetComponent<UnityEngine.UI.Image>();
							if (!Cv.Z(((UnityEngine.UI.Image)lVar6))) {
								((UnityEngine.UI.Image)lVar6).enabled = true;
								return;
							}
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__15()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__15
		object lVar3 = default;
		CustomEventTrigger pCVar1 = default;
		pCVar1 = this.chartViewToggle;
		if (pCVar1 != null) {
			lVar3 = pCVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).Find("hd");
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.UI.Image>();
					if (!Cv.Z(((UnityEngine.UI.Image)lVar3))) {
						((UnityEngine.UI.Image)lVar3).enabled = false;
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__16()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__16
		FrameWork.AudioManager __this_00 = default;
		object lVar6 = default;
		CustomEventTrigger pCVar4 = default;
		FrameWork.GameManager pFVar3 = default;
		OnlineShopPanel pOVar1 = default;
		UnityEngine.UI.Toggle pUVar2 = default;
		pOVar1 = this.__4__this;
		if ((pOVar1 != null) && (Comma.Seq(pUVar2 = pOVar1.employeeToggle, pUVar2 != null))) {
			if (pUVar2.isOn != false) {
				return;
			}
			pFVar3 = FrameWork.GameManager.Instance;
			if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound(pOVar1.clickscrollAudio);
				pCVar4 = this.employeeViewToggle;
				if (pCVar4 != null) {
					lVar6 = pCVar4.transform;
					if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
						lVar6 = ((UnityEngine.Transform)lVar6).Find("hd");
						if (!Cv.Z(((UnityEngine.Transform)lVar6))) {
							lVar6 = ((UnityEngine.Transform)lVar6).GetComponent<UnityEngine.UI.Image>();
							if (!Cv.Z(((UnityEngine.UI.Image)lVar6))) {
								((UnityEngine.UI.Image)lVar6).enabled = true;
								return;
							}
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitAllToggleInfo_b__17()
		{
			// AUTOGEN OnlineShopPanel__c__DisplayClass43_0._InitAllToggleInfo_b__17
		object lVar3 = default;
		CustomEventTrigger pCVar1 = default;
		pCVar1 = this.employeeViewToggle;
		if (pCVar1 != null) {
			lVar3 = pCVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).Find("hd");
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.UI.Image>();
					if (!Cv.Z(((UnityEngine.UI.Image)lVar3))) {
						((UnityEngine.UI.Image)lVar3).enabled = false;
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class OnlineShopPanel__c__DisplayClass48_0
	{
		internal int CreditScore;
	}

