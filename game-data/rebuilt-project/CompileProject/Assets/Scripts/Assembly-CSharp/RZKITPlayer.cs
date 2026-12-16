using System.Collections.Generic;
using UnityEngine;

public class RZKITPlayer : MonoBehaviour
{
	internal RZKITPlayerCtrl playerCtrl;

	[SerializeField]
	internal float moveSpeed;

	[SerializeField]
	internal KITVegeVo[] Veges;

	[SerializeField]
	internal Transform SPICE;

	[SerializeField]
	internal Transform SAUTE;

	public Transform DISH;

	[DisplayOnly]
	public KITMoveState curState;

	[DisplayOnly]
	public bool isUpdate;

	[DisplayOnly]
	public KITWorkCom tgrcom;

	[DisplayOnly]
	public GameObject tgrOther;

	[DisplayOnly]
	public KITMoveCom tgrmove;

	internal List<KITMoveCom> tgrMoveCom;

	internal List<KITWorkCom> tgrWorkCom;

	internal CookFoodCfg m_food;

	internal List<int> getFoodsId;

	public void InitPlayer()
	{
	}

	public void Interrupt()
	{
	}

	public void OnContinue()
	{
		// AUTOGEN RZKITPlayer.OnContinue
		RZKITPlayerCtrl __this_00 = default;
		this.Interrupt();
		__this_00 = this.playerCtrl;
		this.isUpdate = true;
		__this_00.OnContinue();
		return;
		// END-AUTOGEN
	}

	internal void StartWork()
	{
		// AUTOGEN RZKITPlayer.StartWork
		KITWorkCom __this_00 = default;
		UnityEngine.GameObject lVar2 = default;
		__this_00 = this.tgrcom;
		if (__this_00 != null) {
			__this_00.StartWork();
			lVar2 = this.gameObject;
			if (lVar2 != null) {
				lVar2.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void CollisionNPC()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZKITPlayer.Update
		RZKITPlayerCtrl __this_00 = default;
		RZKitchen.RZKITGameManager pRVar1 = default;
		if (this.isUpdate == false) {
			return;
		}
		pRVar1 = RZKitchen.RZKITGameManager.SP;
		if (pRVar1 != null) {
			if (pRVar1.isEnable == false) {
				return;
			}
			__this_00 = this.playerCtrl;
			if (__this_00 != null) {
				__this_00.HandleCharacterMovement();
				this.Ctrl();
				this.TriggerObject();
				this.TriggerMoveObj();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN RZKITPlayer.Loading
		this.Ctrl();
		this.TriggerObject();
		this.TriggerMoveObj();
		return;
		// END-AUTOGEN
	}

	internal void Ctrl()
	{
	}

	internal void JudgePlace()
	{
	}

	internal void JudgeTake()
	{
	}

	internal void DisplayVegeVo(int foodID)
	{
	}

	internal void DisplayVegeVo()
	{
	}

	internal void TriggerMoveObj()
	{
	}

	internal void TriggerObject()
	{
	}

	public void AddMoveCom(KITMoveCom com)
	{
		// AUTOGEN RZKITPlayer.AddMoveCom
		bool cVar2 = default;
		System.Collections.Generic.List<KITMoveCom> pSVar1 = default;
		pSVar1 = this.tgrMoveCom;
		if (pSVar1 == null) {
			throw new System.NullReferenceException();
		}
		cVar2 = Cv.B(pSVar1.Contains(com));
		if (!cVar2) {
			pSVar1 = this.tgrMoveCom;
			if (pSVar1 == null) {
				throw new System.NullReferenceException();
			}
			pSVar1.Add(com);
		}
		return;
		// END-AUTOGEN
	}

	public void DelMoveCom(KITMoveCom com)
	{
	}

	public void AddWorkCom(KITWorkCom com)
	{
		// AUTOGEN RZKITPlayer.AddWorkCom
		bool cVar2 = default;
		System.Collections.Generic.List<KITWorkCom> pSVar1 = default;
		UnityEngine.GameObject pUVar4 = default;
		if (com != null) {
			pUVar4 = com.gameObject;
			this.tgrOther = pUVar4;
			pSVar1 = this.tgrWorkCom;
			if (pSVar1 != null) {
				cVar2 = Cv.B(pSVar1.Contains(com));
				if (!cVar2) {
					pSVar1 = this.tgrWorkCom;
					if (pSVar1 == null) {
						throw new System.NullReferenceException();
					}
					pSVar1.Add(com);
				}
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void DelWorkCom(KITWorkCom com)
	{
	}

	public RZKITPlayer()
	{
	}
}
