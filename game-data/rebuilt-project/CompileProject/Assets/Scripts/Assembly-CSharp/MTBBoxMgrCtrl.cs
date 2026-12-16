using System.Collections.Generic;
using UnityEngine;

public class MTBBoxMgrCtrl : MonoBehaviour
{
	[SerializeField]
	internal RZMTBBoxManager[] BoxsMgr;

	public List<RZMTBBoxVo> colobj;

	internal void Update()
	{
		// AUTOGEN MTBBoxMgrCtrl.Update
		bool bVar2 = default;
		RZMTBGameMgr pRVar1 = default;
		pRVar1 = RZMTBGameMgr.Instance;
		if (pRVar1 == null) {
			throw new System.NullReferenceException();
		}
		bVar2 = Cv.B(pRVar1.IsEnabled);
		if (bVar2) {
			pRVar1 = RZMTBGameMgr.Instance;
			if (pRVar1 == null) {
				throw new System.NullReferenceException();
			}
			if (pRVar1.IsFirst == false) {
				this.OnCollisionPlayer();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void GuideCollisionPlayer()
	{
	}

	internal void OnCollisionPlayer()
	{
	}

	public MTBBoxMgrCtrl()
	{
	}
}
