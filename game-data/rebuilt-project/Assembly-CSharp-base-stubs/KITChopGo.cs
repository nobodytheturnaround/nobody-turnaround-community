using UnityEngine;

public class KITChopGo : MonoBehaviour
{

	public GameObject[] foods;

	public Material[] foodsMat;

	private KITKnifeCtrl knife;

	private KITSlicerCtrl slicer;

	public GameObject Line;

	[SerializeField]
	private Transform DISHTrans;

	[SerializeField]
	private Transform DUSTTrans;

	[SerializeField]
	private Transform LINETrans;

	public KITChopWork[] words;

	private bool isUpdate;

	private bool isCtrl;

	[DisplayOnly]
	public int knifeCnt;

	private bool isKnife;

	private int count;

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public void Init(KITKnifeCtrl _knife)
	{
	}

	private void Update()
	{
	}

	public void OnKnife()
	{
	}

	public bool IsContians(Vector3[] v3)
	{
		return default;
	}

	private void Loading()
	{
	}

	public void SetKnifeCount()
	{
	}

	public void OnKnifeContinue()
	{
	}

	private void GameStop()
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

	private void _003CSetKnifeCount_003Eb__20_0()
	{
	}

	private void _003COnKnifeContinue_003Eb__21_0()
	{
	}
}
