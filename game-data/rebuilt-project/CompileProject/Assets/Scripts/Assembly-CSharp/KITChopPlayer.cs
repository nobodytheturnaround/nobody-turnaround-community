using System.Collections.Generic;
using UnityEngine;

public class KITChopPlayer : MonoBehaviour
{
	internal RZKITPlayerCtrl playerCtrl;

	[SerializeField]
	internal float moveSpeed;

	[SerializeField]
	internal List<KITVegeVo> LeftVegesVo;

	[SerializeField]
	internal List<KITVegeVo> RightVegesVo;

	internal Dictionary<int, KITVegeVo> LeftDicVegesVo;

	internal Dictionary<int, KITVegeVo> RightDicVegesVo;

	internal List<int> VegesId;

	[DisplayOnly]
	public int maxegenum;

	[DisplayOnly]
	public bool isUpdate;

	[DisplayOnly]
	public KITChopWork tarWorkCom;

	[DisplayOnly]
	public int tarFoodCom;

	public Collider TriggerColiider;

	internal bool isChop;

	[DisplayOnly]
	public bool isCut;

	[DisplayOnly]
	public bool isAnimator;

	public bool IsGetVeges
	{
		get
		{
			// AUTOGEN KITChopPlayer.get_IsGetVeges
			System.Collections.Generic.List<int> pSVar1 = default;
			pSVar1 = this.VegesId;
			return pSVar1.Count < this.maxegenum;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void AddVeges(int foodID)
	{
	}

	public void HideVeges()
	{
	}

	public void DelVeges()
	{
	}

	public void touckFood(int foodID)
	{
		// AUTOGEN KITChopPlayer.touckFood
		KITChopGameManager pKVar2 = default;
		RZKITChopUIPanel pRVar3 = default;
		System.Collections.Generic.List<int> pSVar1 = default;
		if ((this.isAnimator == false) && (this.tarFoodCom != foodID)) {
			pSVar1 = this.VegesId;
			if (pSVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pSVar1.Count < 1) {
				if (foodID == -1) {
					pKVar2 = KITChopGameManager.SP;
					if ((pKVar2 == null) || (Comma.Seq(pRVar3 = pKVar2.UIPanel, pRVar3 == null))) {
						throw new System.NullReferenceException();
					}
					pRVar3.HidePickUpTips();
				} else {
					pKVar2 = KITChopGameManager.SP;
					if ((pKVar2 == null) || (Comma.Seq(pRVar3 = pKVar2.UIPanel, pRVar3 == null))) {
						throw new System.NullReferenceException();
					}
					pRVar3.ShowPickUpTips();
				}
			} else
			if (foodID == -1) {
				pKVar2 = KITChopGameManager.SP;
				if ((pKVar2 == null) || (Comma.Seq(pRVar3 = pKVar2.UIPanel, pRVar3 == null))) {
					throw new System.NullReferenceException();
				}
				pRVar3.HidePutDownTips();
			} else {
				pKVar2 = KITChopGameManager.SP;
				if ((pKVar2 == null) || (Comma.Seq(pRVar3 = pKVar2.UIPanel, pRVar3 == null))) {
					throw new System.NullReferenceException();
				}
				pRVar3.ShowPutDownTips();
				pKVar2 = KITChopGameManager.SP;
				if ((pKVar2 == null) || (Comma.Seq(pRVar3 = pKVar2.UIPanel, pRVar3 == null))) {
					throw new System.NullReferenceException();
				}
				pRVar3.HidePickUpTips();
			}
			if (this.tarFoodCom != foodID) {
				this.tarFoodCom = foodID;
				pKVar2 = KITChopGameManager.SP;
				if ((pKVar2 == null) || (Comma.Seq(pRVar3 = pKVar2.UIPanel, pRVar3 == null))) {
					throw new System.NullReferenceException();
				}
				pRVar3.ShowCurrentChooseFood(foodID + -1);
			}
		}
		return;
		// END-AUTOGEN
	}

	internal bool GetIsPutDown(KITChopWork com)
	{
		return default;
	}

	public void touchWork(KITChopWork com)
	{
	}

	internal void Start()
	{
	}

	public void InitPlayer()
	{
	}

	internal void Update()
	{
		// AUTOGEN KITChopPlayer.Update
		KITChopGameManager pKVar1 = default;
		RZKITPlayerCtrl pRVar2 = default;
		if (this.isUpdate != false) {
			pKVar1 = KITChopGameManager.SP;
			if (pKVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pKVar1.enable != false) {
				this.OnCtrl();
				pRVar2 = this.playerCtrl;
				if (pRVar2 == null) {
					throw new System.NullReferenceException();
				}
				pRVar2.HandleCharacterMovement();
			}
		}
		if (this.isAnimator == false) {
			return;
		}
		pKVar1 = KITChopGameManager.SP;
		if (pKVar1 != null) {
			if (pKVar1.enable == false) {
				return;
			}
			pRVar2 = this.playerCtrl;
			if (pRVar2 != null) {
				pRVar2.AnimatorCtrl();
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN KITChopPlayer.Loading
		RZKITPlayerCtrl __this_00 = default;
		if (this.isUpdate == false) {
			return;
		}
		this.OnCtrl();
		__this_00 = this.playerCtrl;
		__this_00.HandleCharacterMovement();
		return;
		// END-AUTOGEN
	}

	internal void OnCtrl()
	{
	}

	internal void PlayPutDownToCabinetAnimaEnd()
	{
		// AUTOGEN KITChopPlayer.PlayPutDownToCabinetAnimaEnd
		RZKITChopUIPanel __this_00 = default;
		RZKITPlayerCtrl __this_01 = default;
		KITChopGameManager pKVar1 = default;
		pKVar1 = KITChopGameManager.SP;
		if ((pKVar1 != null) && (Comma.Seq(__this_00 = pKVar1.UIPanel, __this_00 != null))) {
			__this_00.HidePutDownTips();
			this.isUpdate = true;
			__this_01 = this.playerCtrl;
			if (__this_01 != null) {
				__this_01.OnContinue();
				this.isAnimator = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void PlayPutDownToBoardAnimaEnd()
	{
		// AUTOGEN KITChopPlayer.PlayPutDownToBoardAnimaEnd
		RZKITChopUIPanel __this_00 = default;
		KITChopGameManager pKVar1 = default;
		KITChopWork pKVar2 = default;
		RZKITPlayerCtrl pRVar3 = default;
		System.Collections.Generic.List<int> pSVar4 = default;
		UnityEngine.Animator pUVar5 = default;
		pKVar1 = KITChopGameManager.SP;
		if ((pKVar1 != null) && (Comma.Seq(__this_00 = pKVar1.UIPanel, __this_00 != null))) {
			__this_00.HidePutDownTips();
			pKVar2 = this.tarWorkCom;
			if (pKVar2 != null) {
				pKVar2.isOccupied = true;
				this.isCut = true;
				this.isAnimator = false;
				this.isUpdate = true;
				pRVar3 = this.playerCtrl;
				if (pRVar3 != null) {
					pRVar3.OnContinue();
					pSVar4 = this.VegesId;
					if (pSVar4 != null) {
						if (pSVar4.Count < 1) {
							return;
						}
						pRVar3 = this.playerCtrl;
						if (pRVar3 != null) {
							pRVar3.curstate = (RZKITPlayerState)(4);
							pUVar5 = pRVar3.animator;
							if (pUVar5 != null) {
								pUVar5.Play("carryIdle");
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnActive()
	{
	}

	public void OnUnActive()
	{
		// AUTOGEN KITChopPlayer.OnUnActive
		this.HideVeges();
		return;
		// END-AUTOGEN
	}

	internal void PlayPickUpAnimaEnd()
	{
		// AUTOGEN KITChopPlayer.PlayPickUpAnimaEnd
		RZKITChopUIPanel __this_00 = default;
		RZKITPlayerCtrl __this_01 = default;
		KITChopGameManager pKVar1 = default;
		pKVar1 = KITChopGameManager.SP;
		if ((pKVar1 != null) && (Comma.Seq(__this_00 = pKVar1.UIPanel, __this_00 != null))) {
			__this_00.HidePickUpTips();
			this.isUpdate = true;
			__this_01 = this.playerCtrl;
			if (__this_01 != null) {
				__this_01.OnContinue();
				this.isAnimator = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public Vector3[] BoxColliderBertexPositionsArray()
	{
		return null;
	}

	public void ShowHandWithFood(int foodID, bool isLeft)
	{
	}

	public void HideHandWithFood(int foodID, bool isLeft)
	{
	}

	public void AllStop()
	{
		// AUTOGEN KITChopPlayer.AllStop
		RZKITPlayerCtrl pRVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pRVar1 = this.playerCtrl;
		this.isUpdate = false;
		pUVar2.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void AllContinue()
	{
		// AUTOGEN KITChopPlayer.AllContinue
		RZKITPlayerCtrl pRVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pRVar1 = this.playerCtrl;
		this.isUpdate = true;
		pUVar2.enabled = true;
		return;
		// END-AUTOGEN
	}

	public void OnStop()
	{
		// AUTOGEN KITChopPlayer.OnStop
		RZKITPlayerCtrl __this_00 = default;
		this.isUpdate = false;
		__this_00 = this.playerCtrl;
		__this_00.OnStop();
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN KITChopPlayer.OnContinue
		RZKITPlayerCtrl __this_00 = default;
		this.isUpdate = true;
		__this_00 = this.playerCtrl;
		__this_00.OnContinue();
		return;
		// END-AUTOGEN
	}

	public void KnifeOver()
	{
		// AUTOGEN KITChopPlayer.KnifeOver
		KITChopWork pKVar1 = default;
		pKVar1 = this.tarWorkCom;
		pKVar1.isOccupied = false;
		return;
		// END-AUTOGEN
	}

	public KITChopPlayer()
	{
	}
}
