using ScratchCardAsset;
using UnityEngine;

public class KITDishCtrl : MonoBehaviour
{
	[DisplayOnly]
	public float ProgressBar;

	[DisplayOnly]
	public float dishMesh;

	public GameObject dishCard;

	[SerializeField]
	private Transform endPos;

	[SerializeField]
	private Transform vinPos;

	[SerializeField]
	private Transform DISH;

	[DisplayOnly]
	public int cnt;

	[HideInInspector]
	public GameObject[] dishs;

	[HideInInspector]
	public KITWorkCom workCom;

	[SerializeField]
	private Material dirtyMat;

	[SerializeField]
	private Material cleanMat;

	public float height;

	public float num;

	private KITDish dish;

	private ScratchCardManager cardMgr;

	private EraseProgress erase;

	private GameObject curCard;

	private bool isUpdate;

	private bool isCtrl;

	private float time;

	private int count;

	[DisplayOnly]
	public bool isDish;

	[DisplayOnly]
	public bool isLoading;

	public void Awake()
	{
	}

	public void IsHide()
	{
	}

	public void CreateCard(GameObject[] Dishs)
	{
	}

	public void Init()
	{
	}

	public void DisplayCard()
	{
	}

	public void OnScratchCard()
	{
	}

	private void OnDelayScratchCard()
	{
	}

	public void OnVin()
	{
	}

	public void AddDish()
	{
	}

	private void GameVin()
	{
	}

	public void GameLose()
	{
	}

	private void Update()
	{
	}

	private void Ctrl()
	{
	}

	private void Loading()
	{
	}

	private void DelayAddDish()
	{
	}

	public KITDishCtrl()
	{
	}

	private void _003CLoading_003Eb__36_0()
	{
	}
}
