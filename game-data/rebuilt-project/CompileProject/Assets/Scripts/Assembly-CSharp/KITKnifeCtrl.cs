using DG.Tweening;
using UnityEngine;

public class KITKnifeCtrl : MonoBehaviour
{
	[DisplayOnly]
	public float speed;

	[DisplayOnly]
	public int speedValue;

	[DisplayOnly]
	public int speedConst;

	[SerializeField]
	internal float mouseDistance;

	[SerializeField]
	internal bool isUpdate;

	[SerializeField]
	internal Transform Left;

	[SerializeField]
	internal Transform Right;

	[SerializeField]
	internal bool isLeft;

	public int foodId;

	public KITSlicerCtrl slicerCtrl;

	public KITKnifeRay knifeRay;

	[SerializeField]
	internal bool isCtrl;

	internal Animator anim;

	internal Tween tween;

	internal bool isSaveAnimaEnabled;

	internal void Awake()
	{
		// AUTOGEN KITKnifeCtrl.Awake
		this.Interrupt();
		return;
		// END-AUTOGEN
	}

	public void Interrupt()
	{
	}

	public void GameStop()
	{
		// AUTOGEN KITKnifeCtrl.GameStop
		bool bVar3 = default;
		KITKnifeRay pKVar2 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.anim;
		if (pUVar1 != null) {
			bVar3 = Cv.B(pUVar1.enabled);
			pUVar1 = this.anim;
			this.isSaveAnimaEnabled = bVar3;
			if (pUVar1 != null) {
				pUVar1.enabled = false;
				pKVar2 = this.knifeRay;
				if (pKVar2 != null) {
					pKVar2.isSaveLoding = pKVar2.isLoading;
					pKVar2.isSaveUpdate = pKVar2.isUpdate;
					pKVar2.isLoading = false;
					pKVar2.isUpdate = false;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void GameContinue()
	{
		// AUTOGEN KITKnifeCtrl.GameContinue
		bool bVar1 = default;
		KITKnifeRay pKVar3 = default;
		UnityEngine.Animator pUVar2 = default;
		pUVar2 = this.anim;
		bVar1 = Cv.B(this.isSaveAnimaEnabled);
		if (pUVar2 != null) {
			pUVar2.enabled = Cv.B(bVar1);
			pKVar3 = this.knifeRay;
			if (pKVar3 != null) {
				pKVar3.isLoading = pKVar3.isSaveLoding;
				pKVar3.isUpdate = pKVar3.isSaveUpdate;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Init()
	{
	}

	public void OnStart()
	{
	}

	internal void Update()
	{
		// AUTOGEN KITKnifeCtrl.Update
		KITChopGameManager pKVar1 = default;
		if (this.isUpdate != false) {
			pKVar1 = KITChopGameManager.SP;
			if ((pKVar1.enable != false) && (this.isCtrl != false)) {
				this.Ctrl();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN KITKnifeCtrl.Loading
		if (this.isCtrl == false) {
			return;
		}
		this.Ctrl();
		return;
		// END-AUTOGEN
	}

	internal void Ctrl()
	{
	}

	internal void obf6_1()
	{
	}

	public void OnContinue()
	{
		// AUTOGEN KITKnifeCtrl.OnContinue
		KITKnifeRay pKVar2 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.anim;
		this.isCtrl = true;
		if (pUVar1 != null) {
			pUVar1.enabled = false;
			pKVar2 = this.knifeRay;
			if (pKVar2 != null) {
				pKVar2.isLoading = true;
				pKVar2.isUpdate = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void AccordingToMouseMovements()
	{
	}

	public KITKnifeCtrl()
	{
	}
}
