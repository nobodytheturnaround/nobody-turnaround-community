using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class DANCECntroller : MonoBehaviour
{

	[HideInInspector]
	public List<DANCEKeyCode> keyCodes;

	[HideInInspector]
	public int minKeyNum;

	public Animator DaMaAnimator;

	internal float time;

	internal float curTime;

	internal bool IsUpdate;

	internal bool getSpace;

	public SDPlayerController playerCtrl;

	[HideInInspector]
	public int level;

	internal bool Allow;

	internal bool obf10_1;

	internal int threshold;

	internal int maxSuccess;

	internal List<DANCEKeyCode> arrCodes;

	public int GetThreshold
	{
		get
		{
			// AUTOGEN DANCECntroller.get_GetThreshold
			int iVar1 = default;
			int iVar3 = default;
			DANCEGameManager pDVar2 = default;
			pDVar2 = DANCEGameManager.SP;
			if (pDVar2 == null) {
				throw new System.NullReferenceException();
			}
			iVar1 = (int)(this.maxSuccess);
			if (iVar1 <= pDVar2.successCount) {
				this.maxSuccess = iVar1 + 3;
				iVar3 = (int)(this.threshold);
				iVar1 = (int)(iVar3 + 1);
				if (iVar1 < 10) {
					iVar3 = (int)(iVar1);
				}
				this.threshold = iVar3;
				pDVar2 = DANCEGameManager.SP;
				if (pDVar2 == null) {
					throw new System.NullReferenceException();
				}
				pDVar2.successCount = 0;
			}
			return this.threshold;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal void OnCtrl()
	{
		// AUTOGEN DANCECntroller.OnCtrl
		bool bVar1 = default;
		bVar1 = Cv.B(SmallGameControl.getLeft());
		if (bVar1) {
			this.GetKey((DANCEKeyCode)2);
			return;
		}
		bVar1 = Cv.B(SmallGameControl.getRight());
		if (bVar1) {
			this.GetKey((DANCEKeyCode)3);
			return;
		}
		bVar1 = Cv.B(SmallGameControl.getUp());
		if (bVar1) {
			this.GetKey((DANCEKeyCode)0);
			return;
		}
		bVar1 = Cv.B(SmallGameControl.getDown());
		if (bVar1) {
			this.GetKey((DANCEKeyCode)1);
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void GetKey(DANCEKeyCode code)
	{
		// AUTOGEN DANCECntroller.GetKey
		FrameWork.AudioManager __this_00 = default;
		DANCEGameManager pDVar3 = default;
		FrameWork.GameManager pFVar2 = default;
		System.Collections.Generic.List<DANCEKeyCode> pSVar1 = default;
		System.Collections.Generic.List<DANCEKeyCode> pSVar4 = default;
		SquareDanceUIPanel pSVar5 = default;
		pSVar1 = this.arrCodes;
		if (pSVar1 != null) {
			if ((pSVar1.Count < 1) || (pSVar1[0] != code)) {
				if (pSVar1 != null) {
					if ((pSVar1.Count < 1) || (pSVar1[0] == code)) {
						return;
					}
					this.ResetCtrl();
					pDVar3 = DANCEGameManager.SP;
					if ((pDVar3 != null) && (Comma.Seq(pSVar5 = pDVar3.UIPanel, pSVar5 != null))) {
						pSVar5.ShowDarkKeyCode();
						return;
					}
				}
			} else {
				pFVar2 = FrameWork.GameManager.Instance;
				if (pFVar2 != null) {
					__this_00 = pFVar2.m_AudioManager;
					pDVar3 = DANCEGameManager.SP;
					if ((pDVar3 != null) && (__this_00 != null)) {
						__this_00.PlaySoundContent(pDVar3.ClickClip, false);
						pSVar1 = this.arrCodes;
						if (pSVar1 != null) {
							if ((long)pSVar1.Count == 1) {
								this.getSpace = true;
								this.Allow = false;
							}
							pDVar3 = DANCEGameManager.SP;
							pSVar4 = this.keyCodes;
							if (((pSVar4 != null) && (pDVar3 != null)) && (Comma.Seq(pSVar5 = pDVar3.UIPanel, pSVar5 != null))) {
								pSVar5.ShowLightKeyCode(pSVar4.Count - pSVar1.Count);
								pSVar1 = this.arrCodes;
								if (pSVar1 != null) {
									pSVar1.RemoveAt(0);
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal IEnumerator NextCtrl()
	{
		return null;
	}

	public void Init(float _time, int number)
	{
	}

	public void StartCtrl()
	{
	}

	internal void ResetCtrl()
	{
	}

	internal void CreateButton(int len)
	{
	}

	public DANCECntroller()
	{
	}
}
