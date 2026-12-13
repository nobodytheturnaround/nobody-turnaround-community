using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class RestaurantGameManager : MonoBehaviour
{


	public static RestaurantGameManager SP;

	[HideInInspector]
	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public Camera camera3d;

	public GameObject waiterGirlPre;

	public GameObject waiterBoyPre;

	public GameObject cookerGirlPre;

	public GameObject cookerBoyPre;

	public GameObject backmanGirlPre;

	public GameObject backmanBoyPre;

	public GameObject qiecaiGirlPre;

	public GameObject qiecaiBoyPre;

	public List<RestaurantPlayer> waiterList;

	public List<Animator> cookerAniList;

	public List<Animator> backmanAniList;

	public List<Animator> qiecaiAniList;

	public List<Transform> waiterPoss;

	public List<Transform> cookererPoss;

	public List<Transform> backmanPoss;

	public List<Transform> qiecaiPoss;

	public RestaurantCameraFollow cameraFollow;

	public int npcNum;

	public List<GameObject> npc1;

	public List<GameObject> npc2;

	public List<GameObject> npc3;

	public List<GameObject> npc4;

	public List<GameObject> npc5;

	public List<GameObject> npc6;

	public List<GameObject> npc7;

	public List<GameObject> npc8;

	public List<GameObject> npc9;

	public List<GameObject> npc10;

	public List<GameObject> npc11;

	public List<GameObject> npc12;

	public GameObject npcBorn;

	public List<Transform> tables;

	public List<Transform> tableMasks;

	public List<Transform> cookerBuilds;

	public List<Transform> backmanBuilds;

	public List<Transform> iceboxBuilds;

	public List<Transform> qiecaiBuilds;

	public Transform tableEff1;

	public Transform tableEff2;

	public Transform buyEff;

	public GameObject builderSem;

	public GameObject openLight;

	public List<GameObject> waitPeopleGoList;

	private RestaurantSystem _restaurantSystem;

	private RestaurantUIPanel _ui;

	public RestaurantUIPanel Ui
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	public void SetCameraFollowEnable(bool isEnable)
	{
	}

	public ItemVegetablesConfig GetVegeTableItem(int id)
	{
		return null;
	}

	public string GetVegetableString(int[] arr)
	{
		return null;
	}

	public bool TryUseVegeTable(int[] arr, bool isUse)
	{
		return default;
	}

	public bool AddVegeTable(int[] arr)
	{
		return default;
	}

	public bool TryUseIceBox(int menuId, bool isUse = true)
	{
		return default;
	}

	public void AddIceBox(int menuId)
	{
	}

	public CookBook GetCookBookById(int id)
	{
		return null;
	}

	private void Update()
	{
	}

	public void InitWaiterObj()
	{
	}

	public void InitCookerObj()
	{
	}

	public void InitBackmanObj()
	{
	}

	public void InitQiecaiObj()
	{
	}

	public void InitTableBuild()
	{
	}

	public void InitCookerBuild()
	{
	}

	public void InitBackmanBuild()
	{
	}

	public void InitQiecaiBuild()
	{
	}

	public void InitIceBoxBuild()
	{
	}

	public bool GoToTable(int tableId, out GameObject waiter)
	{ waiter = default; waiter = default; waiter = default;
		return default;
	}

	public void Exit()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction()
	{
	}

	private void obf15_1()
	{
	}

	private void OnDestroy()
	{
	}

	public RestaurantGameManager()
	{
	}
}
