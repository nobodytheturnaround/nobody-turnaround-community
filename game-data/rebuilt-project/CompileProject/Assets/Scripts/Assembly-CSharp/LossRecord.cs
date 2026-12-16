using System.Collections.Generic;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public partial class LossRecord : MonoBehaviour
{
	public LoopScrollView loopScrollView;

	public Button closeBtn;

	public GameObject nogoodsTips;

	internal WarehouseSystem warehouseSystem;

	internal List<LoosItemInfo> loosItemInfos;

	public void Init()
	{
		// AUTOGEN LossRecord.Init
		object lVar7 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		UnityEngine.UI.Button pUVar3 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar4 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			this.warehouseSystem = pFVar2.GetWarehouseSystem;
			lVar7 = this.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar7))) {
				((UnityEngine.GameObject)lVar7).SetActive(false);
				pUVar3 = this.closeBtn;
				if ((pUVar3 != null) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
					pUVar4.RemoveAllListeners();
					pUVar3 = this.closeBtn;
					if (pUVar3 != null) {
						pUVar4 = pUVar3.onClick;
						lVar7 = new UnityEngine.Events.UnityAction(this._Init_b__5_0);
						if (pUVar4 != null) {
							pUVar4.AddListener(((UnityEngine.Events.UnityAction)lVar7));
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void HidePanel()
	{
	}

	public void ShowPanel()
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public LossRecord()
	{
	}

	internal void _003CInit_003Eb__5_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__5_0()
	{
		// AUTOGEN LossRecord._Init_b__5_0
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject lVar3 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			lVar3 = this.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
