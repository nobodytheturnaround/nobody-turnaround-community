using System.Collections.Generic;
using UnityEngine;

public class AirPlanePool
{
	private Dictionary<AirPlneEnemyType, Stack<GameObject>> _pool;

	public List<GameObject> activeGoList;

	public Dictionary<AirPlneEnemyType, Stack<GameObject>> Pool
	{
		get
		{
			return null;
		}
	}

	public AirPlanePool()
	{
	}

	public GameObject Pop(AirPlneEnemyType type)
	{
		return null;
	}

	public void Push(AirPlneEnemyType type, GameObject obj)
	{
	}

	public void PushActive(GameObject obj, AirPlneEnemyType type)
	{
	}
}
