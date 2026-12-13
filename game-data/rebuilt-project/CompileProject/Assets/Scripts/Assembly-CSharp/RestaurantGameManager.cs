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

	internal RestaurantSystem _restaurantSystem;

	internal RestaurantUIPanel _ui;

	public RestaurantUIPanel Ui
	{
		get
		{
			// AUTOGEN RestaurantGameManager.get_Ui
			return this._ui;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN RestaurantGameManager.set_Ui
			this._ui = value;
			return;
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN RestaurantGameManager.Awake
		RestaurantSystem __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		RestaurantGameManager.SP = this;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			__this_00 = pFVar2.restaurantSystem;
			this._restaurantSystem = __this_00;
			if (__this_00 != null) {
				__this_00.UpdateAllWorkers();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public void SetCameraFollowEnable(bool isEnable)
	{
		// AUTOGEN RestaurantGameManager.SetCameraFollowEnable
		RestaurantCameraFollow pRVar1 = default;
		pRVar1 = this.cameraFollow;
		pRVar1.enabled = Cv.B(isEnable);
		return;
		// END-AUTOGEN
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
		// AUTOGEN RestaurantGameManager.AddVegeTable
		RestaurantSystem __this_00 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.PlayerManager pFVar3 = default;
		ItemVegetablesConfig pIVar4 = default;
		uint uVar1 = default;
		uint uVar6 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if (((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 != null))) && (pFVar3.restaurantSystem != null)) {
			uVar6 = 0;
			if (arr != null) {
				do {
					uVar1 = (uint)(((uint)arr.Length));
					if (((int)uVar1) <= ((int)uVar6)) {
						return true;
					}
					pIVar4 = this.GetVegeTableItem(arr[((int)uVar6)]);
					if (pIVar4 != null) {
						pFVar2 = FrameWork.GameManager.Instance;
						if ((pFVar2 == null) || (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 == null))) {
							break;
						}
						__this_00 = pFVar3.restaurantSystem;
						if (__this_00 == null) {
							break;
						}
						__this_00.AddWarehouseVegtables(arr[((int)uVar6)], 1, false);
					}
					uVar6 = (uint)(uVar6 + 1);
				} while (true);
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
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

	internal void Update()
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
		// AUTOGEN RestaurantGameManager.Exit
		this.SmallOverAction();
		return;
		// END-AUTOGEN
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction()
	{
	}

	internal void obf15_1()
	{
	}

	internal void OnDestroy()
	{
		// AUTOGEN RestaurantGameManager.OnDestroy
		FrameWork.TimerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.RemoveTimer("restaurantEmployeAniChange", false);
		return;
		// END-AUTOGEN
	}

	public RestaurantGameManager()
	{
	}
}
