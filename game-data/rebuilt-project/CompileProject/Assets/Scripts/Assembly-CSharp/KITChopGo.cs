using UnityEngine;

public class KITChopGo : MonoBehaviour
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
	}

	public void OnContinue()
	{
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
}
