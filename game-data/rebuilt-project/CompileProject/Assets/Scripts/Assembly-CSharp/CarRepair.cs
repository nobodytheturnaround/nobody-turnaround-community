using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class CarRepair : MonoBehaviour
{
	public static CarRepair SP;

	[HideInInspector]
	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public Camera camera3d;

	public List<GameObject> carStationList;

	public List<GameObject> carStationMaskList;

	public List<GameObject> liftingPres;

	public List<GameObject> washPres;

	public List<GameObject> paintPres;

	public List<GameObject> carPres;

	public List<Transform> carPoss;

	internal List<bool> _waitCarPosState;

	public Transform carOutPos;

	public GameObject workerPre;

	internal CarRepirSystem _sys;

	internal void Awake()
	{
		// AUTOGEN CarRepair.Awake
		CarRepirSystem pCVar3 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		CarRepair.SP = this;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			pCVar3 = pFVar2.carRepirSystem;
			this._sys = pCVar3;
			if (pCVar3 != null) {
				pCVar3.scene = this;
				pCVar3 = this._sys;
				if (pCVar3 != null) {
					pCVar3.UpdateAllWorkers();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN CarRepair.OnDestroy
		CarRepirSystem pCVar1 = default;
		CarRepair.SP = null;
		pCVar1 = this._sys;
		if (pCVar1 != null) {
			pCVar1.scene = null;
			pCVar1 = this._sys;
			if (pCVar1 != null) {
				pCVar1.ui = null;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public void AddCar(CarRepairCar car)
	{
	}

	public void RemoveCar(CarRepairCar car)
	{
	}

	public void RemoveAllCar()
	{
	}

	public void SetCarPosState(CarRepairCar car, bool isIn)
	{
	}

	public void MoveCar(CarRepairCar car, CarRepairStation station = default, Vector3 pos = default)
	{
	}

	public void MoveCarOut(CarRepairCar car)
	{
	}

	public GameObject GetCarObj(CarRepairCar car, int index = -1)
	{
		return null;
	}

	public void AddWorker(CarRepairStation station)
	{
	}

	public void RemoveWorker(CarRepairStation station)
	{
		// AUTOGEN CarRepair.RemoveWorker
		bool cVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pUVar2 = this.GetWorker(station);
		cVar1 = Cv.B((pUVar2 != null));
		if (cVar1) {
			UnityEngine.Object.Destroy(pUVar2);
		}
		return;
		// END-AUTOGEN
	}

	public GameObject GetWorker(CarRepairStation station)
	{
		return null;
	}

	public void InitCarStationBuild()
	{
	}

	internal void Update()
	{
	}

	public void Exit()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	public CarRepair()
	{
	}

	internal void _003CStart_003Eb__16_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__16_0()
	{
	}

	// LAMBDAGEN-END

}
