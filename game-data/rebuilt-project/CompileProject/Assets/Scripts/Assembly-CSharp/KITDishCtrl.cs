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
	internal Transform endPos;

	[SerializeField]
	internal Transform vinPos;

	[SerializeField]
	internal Transform DISH;

	[DisplayOnly]
	public int cnt;

	[HideInInspector]
	public GameObject[] dishs;

	[HideInInspector]
	public KITWorkCom workCom;

	[SerializeField]
	internal Material dirtyMat;

	[SerializeField]
	internal Material cleanMat;

	public float height;

	public float num;

	internal KITDish dish;

	internal ScratchCardManager cardMgr;

	internal EraseProgress erase;

	internal GameObject curCard;

	internal bool isUpdate;

	internal bool isCtrl;

	internal float time;

	internal int count;

	[DisplayOnly]
	public bool isDish;

	[DisplayOnly]
	public bool isLoading;

	public void Awake()
	{
		// AUTOGEN KITDishCtrl.Awake
		this.isUpdate = false;
		this.isCtrl = false;
		this.ProgressBar = 0.0f;
		return;
		// END-AUTOGEN
	}

	public void IsHide()
	{
		// AUTOGEN KITDishCtrl.IsHide
		this.isUpdate = false;
		this.isCtrl = false;
		this.isDish = false;
		return;
		// END-AUTOGEN
	}

	public void CreateCard(GameObject[] Dishs)
	{
	}

	public void Init()
	{
		// AUTOGEN KITDishCtrl.Init
		this.cnt = 0;
		this.isCtrl = true;
		this.isDish = false;
		this.isLoading = false;
		this.DisplayCard();
		return;
		// END-AUTOGEN
	}

	public void DisplayCard()
	{
	}

	public void OnScratchCard()
	{
		// AUTOGEN KITDishCtrl.OnScratchCard
		this.isCtrl = false;
		this.OnDelayScratchCard();
		return;
		// END-AUTOGEN
	}

	internal void OnDelayScratchCard()
	{
	}

	public void OnVin()
	{
	}

	public void AddDish()
	{
	}

	internal void GameVin()
	{
		// AUTOGEN KITDishCtrl.GameVin
		RZKitchen.RZKITGameManager __this_00 = default;
		float fVar3 = default;
		__this_00 = RZKitchen.RZKITGameManager.SP;
		fVar3 = (float)(((float)UnityEngine.Time.time));
		__this_00.SetPoints(fVar3 - this.time);
		return;
		// END-AUTOGEN
	}

	public void GameLose()
	{
	}

	internal void Update()
	{
	}

	internal void Ctrl()
	{
	}

	internal void Loading()
	{
	}

	internal void DelayAddDish()
	{
	}

	public KITDishCtrl()
	{
	}

	internal void _003CLoading_003Eb__36_0()
	{
	}
}
