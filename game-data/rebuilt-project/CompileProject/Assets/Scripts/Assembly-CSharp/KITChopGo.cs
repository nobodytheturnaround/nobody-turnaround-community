using UnityEngine;

public partial class KITChopGo : MonoBehaviour
{

	public GameObject[] foods;

	public Material[] foodsMat;

	internal KITKnifeCtrl knife;

	internal KITSlicerCtrl slicer;

	public GameObject Line;

	[SerializeField]
	internal Transform DISHTrans;

	[SerializeField]
	internal Transform DUSTTrans;

	[SerializeField]
	internal Transform LINETrans;

	public KITChopWork[] words;

	internal bool isUpdate;

	internal bool isCtrl;

	[DisplayOnly]
	public int knifeCnt;

	internal bool isKnife;

	internal int count;

	public void OnStop()
	{
		// AUTOGEN KITChopGo.OnStop
		bool bVar5 = default;
		bool cVar4 = default;
		KITKnifeCtrl pKVar1 = default;
		KITKnifeRay pKVar3 = default;
		UnityEngine.Animator pUVar2 = default;
		pKVar1 = this.knife;
		cVar4 = Cv.B((pKVar1 != null));
		if (!cVar4) {
			return;
		}
		pKVar1 = this.knife;
		if ((pKVar1 != null) && (Comma.Seq(pUVar2 = pKVar1.anim, pUVar2 != null))) {
			bVar5 = Cv.B(pUVar2.enabled);
			pKVar1.isSaveAnimaEnabled = bVar5;
			pUVar2 = pKVar1.anim;
			if (pUVar2 != null) {
				pUVar2.enabled = false;
				pKVar3 = pKVar1.knifeRay;
				if (pKVar3 != null) {
					pKVar3.isSaveLoding = pKVar3.isLoading;
					pKVar3.isSaveUpdate = pKVar3.isUpdate;
					pKVar3.isLoading = false;
					pKVar3.isUpdate = false;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN KITChopGo.OnContinue
		bool bVar1 = default;
		bool cVar5 = default;
		KITKnifeCtrl pKVar2 = default;
		KITKnifeRay pKVar4 = default;
		UnityEngine.Animator pUVar3 = default;
		pKVar2 = this.knife;
		cVar5 = Cv.B((pKVar2 != null));
		if (!cVar5) {
			return;
		}
		pKVar2 = this.knife;
		if (pKVar2 != null) {
			pUVar3 = pKVar2.anim;
			bVar1 = Cv.B(pKVar2.isSaveAnimaEnabled);
			if (pUVar3 != null) {
				pUVar3.enabled = Cv.B(bVar1);
				pKVar4 = pKVar2.knifeRay;
				if (pKVar4 != null) {
					pKVar4.isLoading = pKVar4.isSaveLoding;
					pKVar4.isUpdate = pKVar4.isSaveUpdate;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void Init(KITKnifeCtrl _knife)
	{
		// AUTOGEN KITChopGo.Init
		this.isKnife = false;
		this.knifeCnt = 0;
		this.isCtrl = false;
		this.knife = _knife;
		_knife.Init();
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void OnKnife()
	{
		// AUTOGEN KITChopGo.OnKnife
		RZKITChopUIPanel __this_00 = default;
		KITKnifeCtrl __this_01 = default;
		KITChopGameManager pKVar1 = default;
		KITChopPlayer pKVar2 = default;
		KITChopWork pKVar3 = default;
		pKVar1 = KITChopGameManager.SP;
		if ((pKVar1 != null) && (Comma.Seq(__this_00 = pKVar1.UIPanel, __this_00 != null))) {
			__this_00.HideDelTipUI();
			this.DisplayDustbin();
			__this_01 = this.knife;
			if (__this_01 != null) {
				__this_01.Interrupt();
				pKVar1 = KITChopGameManager.SP;
				if (((pKVar1 != null) && (Comma.Seq(pKVar2 = pKVar1.player, pKVar2 != null))) && (Comma.Seq(pKVar3 = pKVar2.tarWorkCom, pKVar3 != null))) {
					pKVar3.isOccupied = false;
					pKVar1 = KITChopGameManager.SP;
					if (pKVar1 != null) {
						pKVar1.GameVin();
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public bool IsContians(Vector3[] v3)
	{
		return default;
	}

	internal void Loading()
	{
		// AUTOGEN KITChopGo.Loading
		RZKITChopUIPanel __this_00 = default;
		KITKnifeCtrl __this_01 = default;
		bool cVar4 = default;
		KITChopGameManager pKVar1 = default;
		KITChopPlayer pKVar2 = default;
		KITChopWork pKVar3 = default;
		cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x20));
		if (!cVar4) {
			return;
		}
		this.isCtrl = false;
		pKVar1 = KITChopGameManager.SP;
		if ((pKVar1 != null) && (Comma.Seq(__this_00 = pKVar1.UIPanel, __this_00 != null))) {
			__this_00.HideDelTipUI();
			this.DisplayDustbin();
			__this_01 = this.knife;
			if (__this_01 != null) {
				__this_01.Interrupt();
				pKVar1 = KITChopGameManager.SP;
				if (((pKVar1 != null) && (Comma.Seq(pKVar2 = pKVar1.player, pKVar2 != null))) && (Comma.Seq(pKVar3 = pKVar2.tarWorkCom, pKVar3 != null))) {
					pKVar3.isOccupied = false;
					pKVar1 = KITChopGameManager.SP;
					if (pKVar1 != null) {
						pKVar1.GameVin();
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void SetKnifeCount()
	{
	}

	public void OnKnifeContinue()
	{
	}

	internal void GameStop()
	{
	}

	public void DisplayDustbin()
	{
	}

	public void DisplayFoodEnd()
	{
	}

	public void ShowKnifeFoodVo(KITSlicerCtrl _slicer, int _foodId)
	{
	}

	public void HideKinfeFoodVo(Transform slicerTrans)
	{
	}

	public void CreateKnifeFoodVo(KITSlicerCtrl slicerCtrl)
	{
	}

	public void CreateLineRenderer(Vector3 startPos, int cnt)
	{
	}

	public void AddLinePoint(Vector3 pos)
	{
	}

	public void CloseLineRenderer(int cnt)
	{
	}

	public void HideLine()
	{
	}

	public KITChopGo()
	{
	}

	internal void _003CSetKnifeCount_003Eb__20_0()
	{
	}

	internal void _003COnKnifeContinue_003Eb__21_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _SetKnifeCount_b__20_0()
	{
		// AUTOGEN KITChopGo._SetKnifeCount_b__20_0
		KITChopGameManager pKVar1 = default;
		pKVar1 = KITChopGameManager.SP;
		if (pKVar1.enable == false) {
			return;
		}
		this.GameStop();
		return;
		// END-AUTOGEN
	}

	internal void _OnKnifeContinue_b__21_0()
	{
		// AUTOGEN KITChopGo._OnKnifeContinue_b__21_0
		KITKnifeCtrl pKVar1 = default;
		KITKnifeRay pKVar3 = default;
		UnityEngine.Animator pUVar2 = default;
		pKVar1 = this.knife;
		if (pKVar1 != null) {
			pUVar2 = pKVar1.anim;
			pKVar1.isCtrl = true;
			if (pUVar2 != null) {
				pUVar2.enabled = false;
				pKVar3 = pKVar1.knifeRay;
				if (pKVar3 != null) {
					pKVar3.isLoading = true;
					pKVar3.isUpdate = true;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
