using UnityEngine;
using UnityEngine.UI;

public class CancelCityArtAnim : MonoBehaviour
{
	internal Button btn;

	internal void Awake()
	{
		// AUTOGEN CancelCityArtAnim.Awake
		UnityEngine.GameObject lVar7 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		PlayerDataSystem pPVar3 = default;
		PlayerDataModel pPVar4 = default;
		UnityEngine.UI.Button pUVar5 = default;
		pUVar5 = this.GetComponent<UnityEngine.UI.Button>();
		this.btn = pUVar5;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(pPVar3 = pFVar2.GetPlayerDataSystem, pPVar3 != null))) && (Comma.Seq(pPVar4 = pPVar3.model, pPVar4 != null))) {
			if (pPVar4.isJumpCityArtyAnim != false) {
				return;
			}
			lVar7 = this.gameObject;
			if (lVar7 != null) {
				lVar7.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public void Cancel()
	{
		// AUTOGEN CancelCityArtAnim.Cancel
		CCancellationToken __this_00 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		NightEventSystem pNVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(pNVar3 = pFVar2.nightSystem, pNVar3 != null))) && (Comma.Seq(__this_00 = pNVar3.ctx, __this_00 != null))) {
			if (__this_00.actions != null) {
				__this_00.Invoke();
			}
			lVar5 = this.gameObject;
			if (lVar5 != null) {
				lVar5.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public CancelCityArtAnim()
	{
	}
}
