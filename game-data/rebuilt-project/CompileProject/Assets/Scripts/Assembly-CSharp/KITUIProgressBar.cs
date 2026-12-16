using UnityEngine;
using UnityEngine.UI;

public class KITUIProgressBar : MonoBehaviour
{
	public Image bar;

	public GameObject HintBar;

	public Transform HINT;

	internal bool isUpdate;

	internal void Awake()
	{
	}

	public void Init()
	{
		// AUTOGEN KITUIProgressBar.Init
		UnityEngine.GameObject lVar2 = default;
		lVar2 = this.gameObject;
		lVar2.SetActive(true);
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	public void CreateHintBar(float min, float mid, float max, float time)
	{
	}

	public void HintOverAnimator()
	{
		// AUTOGEN KITUIProgressBar.HintOverAnimator
		this.DestroyHintBar();
		return;
		// END-AUTOGEN
	}

	internal void DestroyHintBar()
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal float GetNumber()
	{
		// AUTOGEN KITUIProgressBar.GetNumber
		float fVar7 = default;
		int iVar1 = default;
		KITDishCtrl pKVar3 = default;
		KITChurnCtrl pKVar4 = default;
		KITSpicesCtrl pKVar5 = default;
		KITSauteCtrl pKVar6 = default;
		RZKitchen.RZKITGameManager pRVar2 = default;
		fVar7 = (float)(0.0f);
		pRVar2 = RZKitchen.RZKITGameManager.SP;
		if (pRVar2 != null) {
			iVar1 = (int)(pRVar2.WorkState);
			if ((long)iVar1 == 1) {
				pKVar6 = pRVar2.sauteCtrl;
				if (pKVar6 != null) {
					return pKVar6.progressVal / pKVar6.progressValMax;
				}
			} else
			if ((long)iVar1 == 2) {
				if (pRVar2.chopGo != null) {
					return 0.0f;
				}
			} else {
				if ((long)iVar1 != 3) {
					if ((long)iVar1 == 4) {
						pKVar3 = pRVar2.dishCtrl;
						if (pKVar3 == null) {
							throw new System.NullReferenceException();
						}
						fVar7 = (float)(pKVar3.ProgressBar);
					}
					return fVar7;
				}
				pKVar4 = pRVar2.churnCtrl;
				if ((pKVar4 != null) && (Comma.Seq(pKVar5 = pKVar4.spiceCtrl, pKVar5 != null))) {
					return pKVar5.progressVal / pKVar5.progressValMax;
				}
			}
		}
		throw new System.NullReferenceException();
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public KITUIProgressBar()
	{
	}
}
