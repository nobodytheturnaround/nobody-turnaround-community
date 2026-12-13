using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class TrafficSystem
{
	public AsyncOperationHandle<GameObject> handler;

	public Vector3 mainCityPos;

	public TrafficType selectTraffic;

	public int selectcarid;

	public bool isshipment;

	public TrafficSystem()
	{
	}

	public void Release(bool isover = false)
	{
	}
}
