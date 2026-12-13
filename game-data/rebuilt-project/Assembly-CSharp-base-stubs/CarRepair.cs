using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class CarRepair : MonoBehaviour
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

	private List<bool> _waitCarPosState;

	public Transform carOutPos;

	public GameObject workerPre;

	private CarRepirSystem _sys;

	private void Awake()
	{
	}

	public void OnDestroy()
	{
	}

	private void Start()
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
	}

	public GameObject GetWorker(CarRepairStation station)
	{
		return null;
	}

	public void InitCarStationBuild()
	{
	}

	private void Update()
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

	private void _003CStart_003Eb__16_0()
	{
	}
}
