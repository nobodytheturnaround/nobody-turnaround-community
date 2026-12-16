using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class RestaurantUIPanel : BasePanel
{




















	public Text moneyText;

	public GameObject orderPre;

	public List<GameObject> tableOrderList;

	public GameObject tableStatePre;

	internal List<GameObject> _tableStateList;

	public Text stateText;

	public Text openState;

	public Text openBtnState;

	public Text popularily;

	public Transform timeObj;

	public Transform timeScaleTran;

	internal float _lastTimeScale;

	internal bool _isTimeStop;

	public Text waitTableNumObj;

	public Text curTableNumObj;

	public GameObject evaBtnShowObj;

	public GameObject evaTipPre;

	public GameObject evaTipPre1;

	public GameObject buildBtnPre1;

	public GameObject buildBtnPre2;

	public GameObject sellBtnPre;

	internal List<GameObject> _tableBuildList;

	internal List<GameObject> _cookerBuildList;

	internal List<GameObject> _backmanBuildList;

	internal List<GameObject> _qiecaiBuildList;

	internal List<GameObject> _iceBoxBuildList;

	internal List<GameObject> _cookerSellList;

	internal List<GameObject> _backmanSellList;

	internal List<GameObject> _qiecaiSellList;

	internal List<GameObject> _iceBoxSellList;

	internal bool _isBuy;

	internal bool _isSell;

	internal bool _isBuildTable;

	internal bool _isBuildTotal;

	public GameObject buildingState;

	public GameObject sellState;

	public GameObject buildTotalState;

	internal Color _buildColorOn;

	internal Color _buildColorOut;

	public RestaurantMenu restaurantMenu;

	public RestaurantIceBox restaurantIceBox;

	public RestaurantOrderList restaurantOrderList;

	public RestaurantWareHouse restaurantWareHouse;

	public RestaurantPrepareVegetable restaurantPrepareVegetable;

	public RestaurantCooking restaurantCooking;

	public RestaurantTableOderDetail restaurantTableOderDetail;

	public RestaurantEvaluation restaurantEvaluation;

	public RestaurantEmploye restaurantEmploye;

	public RestaurantResult restaurantResult;

	public GameObject restaurantGuide;

	public GameObject restaurantWaitDishes;

	public GameObject guidSetp1;

	public GameObject guidSetp2;

	public GameObject guidSetp3;

	public GameObject guidSetp3Arrow;

	internal int _guideStep;

	public GameObject openBtnGo;

	public GameObject openGuidGo;

	public RestaurantOpenGuide restaurantOpenGuide;

	public GameObject openGuidArrow1;

	public GameObject openGuidArrow2;

	public AudioSource audioSource;

	public GameObject notEnouthVegTip;

	public GameObject badMoodTip;

	public GameObject popularyTip;

	public GameObject employeBtnGo;

	public GameObject buildTotalBtnGo;

	public GameObject resultBtnGo;

	public GameObject moneyChangeAnimGo;

	public GameObject addPopularyGo;

	internal int _totalAddPopularyNum;

	internal int _curAddPopularyTime;

	internal bool _isAddPopulary;

	internal RestaurantSystem _restaurantSys;

	internal bool _isEvaShow;

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN RestaurantUIPanel.HidePanel
		RestaurantSystem pRVar1 = default;
		this.HidePanel();
		pRVar1 = this._restaurantSys;
		pRVar1.isFirstInGuide = false;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateTotalTableMaybe()
	{
	}

	public void OnClickBg()
	{
		// AUTOGEN RestaurantUIPanel.OnClickBg
		UnityEngine.GameObject lVar3 = default;
		RestaurantTableOderDetail pRVar1 = default;
		pRVar1 = this.restaurantTableOderDetail;
		if (pRVar1 != null) {
			lVar3 = pRVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void CheckEnoughVeg()
	{
		// AUTOGEN RestaurantUIPanel.CheckEnoughVeg
		RestaurantSystem __this_00 = default;
		bool bVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		__this_00 = this._restaurantSys;
		if (__this_00 != null) {
			bVar2 = Cv.B(__this_00.IsHaveEnoughVeg());
			pUVar1 = this.notEnouthVegTip;
			if (pUVar1 != null) {
				pUVar1.SetActive(Cv.B(!Cv.B(bVar2)));
				return;
			}
		}
		// END-AUTOGEN
	}

	public void CheckBadMood()
	{
		// AUTOGEN RestaurantUIPanel.CheckBadMood
		RestaurantSystem __this_00 = default;
		bool bVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		__this_00 = this._restaurantSys;
		if (__this_00 != null) {
			bVar2 = Cv.B(__this_00.IsHaveBadMood());
			pUVar1 = this.badMoodTip;
			if (pUVar1 != null) {
				pUVar1.SetActive(Cv.B(bVar2));
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void BeGinOpenGuide()
	{
		// AUTOGEN RestaurantUIPanel.BeGinOpenGuide
		RestaurantOpenGuide __this_00 = default;
		UnityEngine.GameObject lVar5 = default;
		RestaurantSystem pRVar1 = default;
		RestaurantCooking pRVar3 = default;
		UnityEngine.GameObject pUVar2 = default;
		pRVar1 = this._restaurantSys;
		if (pRVar1 != null) {
			if (pRVar1.isOpenGuide == false) {
				return;
			}
			pUVar2 = this.openGuidGo;
			if (pUVar2 != null) {
				pUVar2.SetActive(true);
				pUVar2 = this.openBtnGo;
				if (pUVar2 != null) {
					pUVar2.SetActive(false);
					pRVar3 = this.restaurantCooking;
					if (pRVar3 != null) {
						lVar5 = pRVar3.gameObject;
						if (lVar5 != null) {
							lVar5.SetActive(false);
							__this_00 = this.restaurantOpenGuide;
							if (__this_00 != null) {
								__this_00.CheckValue(true);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void EndOpenGuide()
	{
		// AUTOGEN RestaurantUIPanel.EndOpenGuide
		UnityEngine.GameObject lVar5 = default;
		RestaurantSystem pRVar1 = default;
		RestaurantCooking pRVar3 = default;
		UnityEngine.GameObject pUVar2 = default;
		pRVar1 = this._restaurantSys;
		if (pRVar1 != null) {
			if (pRVar1.isOpenGuide == false) {
				return;
			}
			pRVar1.isOpenGuide = false;
			pUVar2 = this.openGuidGo;
			if (pUVar2 != null) {
				pUVar2.SetActive(false);
				pRVar3 = this.restaurantCooking;
				if (pRVar3 != null) {
					lVar5 = pRVar3.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(true);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnClickOrderList()
	{
	}

	public void OnClickMenu()
	{
		// AUTOGEN RestaurantUIPanel.OnClickMenu
		RestaurantMenu __this_00 = default;
		RestaurantGameManager __this_01 = default;
		__this_00 = this.restaurantMenu;
		if (__this_00 != null) {
			__this_00.Show();
			__this_01 = RestaurantGameManager.SP;
			if (__this_01 != null) {
				__this_01.SetCameraFollowEnable(Cv.B(false));
				if (this._isBuildTotal == false) {
					return;
				}
				this.OnClickBuildTotal(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnClickIceBox()
	{
	}

	public void OnClickWareHouse()
	{
		// AUTOGEN RestaurantUIPanel.OnClickWareHouse
		RestaurantWareHouse __this_00 = default;
		RestaurantGameManager __this_01 = default;
		__this_00 = this.restaurantWareHouse;
		if (__this_00 != null) {
			__this_00.Show();
			__this_01 = RestaurantGameManager.SP;
			if (__this_01 != null) {
				__this_01.SetCameraFollowEnable(Cv.B(false));
				if (this._isBuildTotal == false) {
					return;
				}
				this.OnClickBuildTotal(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnClickPrepareVegetable()
	{
	}

	public void OnClickCooking()
	{
	}

	public void OnClickEvaluaton()
	{
	}

	public void OnClickEmploye()
	{
	}

	public void OnClickResult()
	{
		// AUTOGEN RestaurantUIPanel.OnClickResult
		RestaurantResult __this_00 = default;
		__this_00 = this.restaurantResult;
		__this_00.Show(false);
		if (this._isBuildTotal == false) {
			return;
		}
		this.OnClickBuildTotal(false);
		return;
		// END-AUTOGEN
	}

	public void ShowGuide()
	{
	}

	public void HideGuide()
	{
		// AUTOGEN RestaurantUIPanel.HideGuide
		RestaurantGameManager __this_00 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.restaurantGuide;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			__this_00 = RestaurantGameManager.SP;
			if (__this_00 != null) {
				__this_00.SetCameraFollowEnable(Cv.B(true));
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void InitTimeScale()
	{
	}

	public void SetTimeScale(float scale)
	{
	}

	internal void InitBuildBtn()
	{
	}

	internal void SetBuildState(int index)
	{
	}

	internal void HideBuildBtn()
	{
		// AUTOGEN RestaurantUIPanel.HideBuildBtn
		if (this._isBuildTotal == false) {
			return;
		}
		this.OnClickBuildTotal(false);
		return;
		// END-AUTOGEN
	}

	public void OnClickBuildTotal(bool isClick = false)
	{
	}

	internal void SetBuyState(bool isBuy)
	{
	}

	public void OnClickBuy()
	{
		// AUTOGEN RestaurantUIPanel.OnClickBuy
		if (this._isBuy == false) {
			this.SetBuildState(0);
			return;
		}
		return;
		// END-AUTOGEN
	}

	public void SetSellState(bool isSell)
	{
	}

	public void OnClickSell()
	{
		// AUTOGEN RestaurantUIPanel.OnClickSell
		if (this._isSell == false) {
			this.SetBuildState(1);
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void SetBuildTableState(bool isBuildTable)
	{
	}

	public void OnClickBuildTable()
	{
		// AUTOGEN RestaurantUIPanel.OnClickBuildTable
		if (this._isBuildTable == false) {
			this.SetBuildState(2);
			return;
		}
		return;
		// END-AUTOGEN
	}

	public void OnOpenOrClose(bool isAuto = false)
	{
	}

	public void OnExit()
	{
	}

	public void UpdateTime()
	{
	}

	public void UpdateWaitNumText()
	{
	}

	public void SetStateText(string str, bool isRed = false)
	{
	}

	internal void CalcTableBuild1(int tableNum, int tableBuildIndex)
	{
	}

	public void CalcTableBuild()
	{
	}

	public void CalcBuyBuild(List<Transform> buildGoList, List<GameObject> buildList, int curNum, int maxNum, string cfgName, string buyName, UnityAction act, UnityAction updateAct)
	{
	}

	public void CalcSellBuild(List<GameObject> buildList, int curNum, int maxNum, string cfgName, string buyName, UnityAction act, UnityAction updateAct)
	{
	}

	public void CalcCookerBuild()
	{
	}

	public void CalcBackmanBuild()
	{
	}

	public void CalcQiecaiBuild()
	{
	}

	public void CalcIceBoxBuild()
	{
	}

	public void CalcTableStateUi(int tableId)
	{
	}

	public void TableMenuFly(int tableId)
	{
	}

	public void DelTableUi(int tableId)
	{
	}

	public void SetTableUiColor(int tableId)
	{
	}

	public void ShowEvaTip(int tableId, int score, int money, RestaurantEvaluationItem evaInfo)
	{
	}

	internal Vector3 WorldToUILocal(Vector3 pos)
	{
		return default;
	}

	public void UpdateMoneyTxt()
	{
	}

	public void UpdateMoneyTxtAnim(int changeValue)
	{
	}

	internal void InitAddPopulary()
	{
	}

	internal void AddPopularyEnd()
	{
	}

	internal void AddPopularyClose()
	{
	}

	internal void UpdateAddPopularyTime()
	{
	}

	internal void UpdateBottomBtnActive()
	{
		// AUTOGEN RestaurantUIPanel.UpdateBottomBtnActive
		bool bVar1 = default;
		RestaurantSystem pRVar2 = default;
		UnityEngine.GameObject pUVar3 = default;
		pRVar2 = this._restaurantSys;
		if (pRVar2 != null) {
			pUVar3 = this.buildTotalBtnGo;
			bVar1 = Cv.B(pRVar2.isOpen);
			if (pUVar3 != null) {
				pUVar3.SetActive(Cv.B(bVar1 == false));
				pRVar2 = this._restaurantSys;
				if (pRVar2 != null) {
					pUVar3 = this.resultBtnGo;
					bVar1 = Cv.B(pRVar2.isOpen);
					if (pUVar3 != null) {
						pUVar3.SetActive(Cv.B(bVar1 == false));
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void OnEsc()
	{
		// AUTOGEN RestaurantUIPanel.OnEsc
		RestaurantUIPanel __this_00 = default;
		bool cVar6 = default;
		UnityEngine.GameObject lVar8 = default;
		RestaurantMenu pRVar1 = default;
		RestaurantWareHouse pRVar2 = default;
		RestaurantEmploye pRVar3 = default;
		RestaurantResult pRVar4 = default;
		RestaurantGameManager pRVar5 = default;
		pRVar1 = this.restaurantMenu;
		if (pRVar1 != null) {
			lVar8 = pRVar1.gameObject;
			if (lVar8 != null) {
				cVar6 = Cv.B(lVar8.activeSelf);
				if (cVar6) {
					pRVar1 = this.restaurantMenu;
					if (pRVar1 == null) {
						throw new System.NullReferenceException();
					}
					pRVar1.Hide();
				}
				pRVar2 = this.restaurantWareHouse;
				if (pRVar2 != null) {
					lVar8 = pRVar2.gameObject;
					if (lVar8 != null) {
						cVar6 = Cv.B(lVar8.activeSelf);
						if (cVar6) {
							pRVar2 = this.restaurantWareHouse;
							if (pRVar2 == null) {
								throw new System.NullReferenceException();
							}
							pRVar2.Hide();
						}
						pRVar3 = this.restaurantEmploye;
						if (pRVar3 != null) {
							lVar8 = pRVar3.gameObject;
							if (lVar8 != null) {
								cVar6 = Cv.B(lVar8.activeSelf);
								if (cVar6) {
									pRVar3 = this.restaurantEmploye;
									if (pRVar3 == null) {
										throw new System.NullReferenceException();
									}
									pRVar3.Hide();
								}
								pRVar4 = this.restaurantResult;
								if (pRVar4 != null) {
									lVar8 = pRVar4.gameObject;
									if (lVar8 != null) {
										cVar6 = Cv.B(lVar8.activeSelf);
										if (!cVar6) {
											return;
										}
										pRVar4 = this.restaurantResult;
										if (pRVar4 != null) {
											lVar8 = pRVar4.gameObject;
											if (lVar8 != null) {
												lVar8.SetActive(false);
												pRVar5 = RestaurantGameManager.SP;
												if (pRVar5 != null) {
													pRVar5.SetCameraFollowEnable(Cv.B(true));
													pRVar5 = RestaurantGameManager.SP;
													if ((pRVar5 != null) && (Comma.Seq(__this_00 = pRVar5._ui, __this_00 != null))) {
														__this_00.CheckBadMood();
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
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public RestaurantUIPanel()
	{
	}

	internal void _003CShowPanel_003Eb__79_0()
	{
	}

	internal void _003CShowPanel_003Eb__79_1()
	{
	}

	internal void _003CShowGuide_003Eb__95_2()
	{
	}

	internal void _003COnOpenOrClose_003Eg__closeFun_007C109_0()
	{
	}

	internal float _003COnOpenOrClose_003Eb__109_4()
	{
		return default;
	}

	internal void _003COnOpenOrClose_003Eb__109_5(float x)
	{
	}

	internal void _003COnOpenOrClose_003Eb__109_6()
	{
	}

	internal void _003COnOpenOrClose_003Eb__109_1()
	{
	}

	internal void _003COnOpenOrClose_003Eg__openFun_007C109_2()
	{
	}

	internal float _003COnOpenOrClose_003Eb__109_10()
	{
		return default;
	}

	internal void _003COnOpenOrClose_003Eb__109_11(float x)
	{
	}

	internal void _003COnOpenOrClose_003Eb__109_3()
	{
	}

	internal void _003CUpdateTime_003Eb__111_0()
	{
	}

	internal void _003CUpdateTime_003Eb__111_1()
	{
	}

	internal void _003CUpdateTime_003Eb__111_2()
	{
	}

	internal void _003CCalcCookerBuild_003Eb__118_0()
	{
	}

	internal void _003CCalcCookerBuild_003Eb__118_1()
	{
	}

	internal void _003CCalcBackmanBuild_003Eb__119_0()
	{
	}

	internal void _003CCalcBackmanBuild_003Eb__119_1()
	{
	}

	internal void _003CCalcQiecaiBuild_003Eb__120_0()
	{
	}

	internal void _003CCalcQiecaiBuild_003Eb__120_1()
	{
	}

	internal void _003CCalcIceBoxBuild_003Eb__121_0()
	{
	}

	internal void _003CCalcIceBoxBuild_003Eb__121_1()
	{
	}

	internal void _003CUpdate_003Eb__135_2()
	{
	}

	internal void _003CUpdate_003Eb__135_5()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__79_0()
	{
		// AUTOGEN RestaurantUIPanel._ShowPanel_b__79_0
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.popularyTip;
		pUVar1.SetActive(true);
		return;
		// END-AUTOGEN
	}

	internal void _ShowPanel_b__79_1()
	{
		// AUTOGEN RestaurantUIPanel._ShowPanel_b__79_1
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.popularyTip;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	internal void _ShowGuide_b__95_2()
	{
	}

	internal float _OnOpenOrClose_b__109_4()
	{
		return default;
	}

	internal void _OnOpenOrClose_b__109_6()
	{
		// AUTOGEN RestaurantUIPanel._OnOpenOrClose_b__109_6
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.audioSource;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnOpenOrClose_b__109_1()
	{
	}

	internal float _OnOpenOrClose_b__109_10()
	{
		// AUTOGEN RestaurantUIPanel._OnOpenOrClose_b__109_10
		float fVar4 = default;
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.audioSource;
		fVar4 = (float)(((float)pUVar1.volume));
		return fVar4;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void _OnOpenOrClose_b__109_3()
	{
	}

	internal void _UpdateTime_b__111_0()
	{
		// AUTOGEN RestaurantUIPanel._UpdateTime_b__111_0
		RestaurantSystem __this_00 = default;
		FrameWork.TimerManager __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		__this_00 = this._restaurantSys;
		if (__this_00 != null) {
			__this_00.StopAllTimer();
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_TimerManager, __this_01 != null))) {
				__this_01.RemoveTimer("restaurantUiTimeUpdate", false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _UpdateTime_b__111_1()
	{
		// AUTOGEN RestaurantUIPanel._UpdateTime_b__111_1
		this.OnOpenOrClose(true);
		return;
		// END-AUTOGEN
	}

	internal void _UpdateTime_b__111_2()
	{
		// AUTOGEN RestaurantUIPanel._UpdateTime_b__111_2
		FrameWork.TimerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		if (this._restaurantSys != null) {
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_TimerManager, __this_00 != null))) {
				__this_00.RemoveTimer("restaurantTime", false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _CalcCookerBuild_b__118_0()
	{
		// AUTOGEN RestaurantUIPanel._CalcCookerBuild_b__118_0
		RestaurantSystem __this_00 = default;
		__this_00 = this._restaurantSys;
		__this_00.UpdateCookerBuildNum(__this_00.curCookerBuildNum + 1);
		return;
		// END-AUTOGEN
	}

	internal void _CalcCookerBuild_b__118_1()
	{
		// AUTOGEN RestaurantUIPanel._CalcCookerBuild_b__118_1
		RestaurantSystem __this_00 = default;
		__this_00 = this._restaurantSys;
		__this_00.UpdateCookerBuildNum(__this_00.curCookerBuildNum + -1);
		return;
		// END-AUTOGEN
	}

	internal void _CalcBackmanBuild_b__119_0()
	{
		// AUTOGEN RestaurantUIPanel._CalcBackmanBuild_b__119_0
		RestaurantSystem __this_00 = default;
		__this_00 = this._restaurantSys;
		__this_00.UpdateBackmanBuildNum(__this_00.curBackmanBuildNum + 1);
		return;
		// END-AUTOGEN
	}

	internal void _CalcBackmanBuild_b__119_1()
	{
		// AUTOGEN RestaurantUIPanel._CalcBackmanBuild_b__119_1
		RestaurantSystem __this_00 = default;
		__this_00 = this._restaurantSys;
		__this_00.UpdateBackmanBuildNum(__this_00.curBackmanBuildNum + -1);
		return;
		// END-AUTOGEN
	}

	internal void _CalcQiecaiBuild_b__120_0()
	{
		// AUTOGEN RestaurantUIPanel._CalcQiecaiBuild_b__120_0
		RestaurantSystem __this_00 = default;
		__this_00 = this._restaurantSys;
		__this_00.UpdateQiecaiBuildNum(__this_00.curQiecaiBuildNum + 1);
		return;
		// END-AUTOGEN
	}

	internal void _CalcQiecaiBuild_b__120_1()
	{
		// AUTOGEN RestaurantUIPanel._CalcQiecaiBuild_b__120_1
		RestaurantSystem __this_00 = default;
		__this_00 = this._restaurantSys;
		__this_00.UpdateQiecaiBuildNum(__this_00.curQiecaiBuildNum + -1);
		return;
		// END-AUTOGEN
	}

	internal void _CalcIceBoxBuild_b__121_0()
	{
		// AUTOGEN RestaurantUIPanel._CalcIceBoxBuild_b__121_0
		RestaurantSystem __this_00 = default;
		__this_00 = this._restaurantSys;
		__this_00.UpdateIceBoxBuildNum(__this_00.curIceBoxBuildNum + 1);
		return;
		// END-AUTOGEN
	}

	internal void _CalcIceBoxBuild_b__121_1()
	{
		// AUTOGEN RestaurantUIPanel._CalcIceBoxBuild_b__121_1
		RestaurantSystem __this_00 = default;
		__this_00 = this._restaurantSys;
		__this_00.UpdateIceBoxBuildNum(__this_00.curIceBoxBuildNum + -1);
		return;
		// END-AUTOGEN
	}

	internal void _Update_b__135_2()
	{
		// AUTOGEN RestaurantUIPanel._Update_b__135_2
		RestaurantGameManager pRVar2 = default;
		RestaurantCameraFollow pRVar3 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.guidSetp2;
		if (pUVar1 != null) {
			pUVar1.SetActive(true);
			pUVar1 = this.guidSetp1;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pRVar2 = RestaurantGameManager.SP;
				if ((pRVar2 != null) && (Comma.Seq(pRVar3 = pRVar2.cameraFollow, pRVar3 != null))) {
					pRVar3.canScale = true;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _Update_b__135_5()
	{
		// AUTOGEN RestaurantUIPanel._Update_b__135_5
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.guidSetp2;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.guidSetp3;
			if (pUVar1 != null) {
				pUVar1.SetActive(true);
				pUVar1 = this.guidSetp3Arrow;
				if (pUVar1 != null) {
					pUVar1.SetActive(true);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
