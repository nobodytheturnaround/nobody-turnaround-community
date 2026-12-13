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
		GameObject lVar2 = default;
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
	}

	public void DelMoveCom(KITMoveCom com)
	{
	}

	public void AddWorkCom(KITWorkCom com)
	{
	}

	public void DelWorkCom(KITWorkCom com)
	{
	}

	public RZKITPlayer()
	{
	}
}
