using System.Collections.Generic;
using UnityEngine;

public class AirPlanePool
{
	internal Dictionary<AirPlneEnemyType, Stack<GameObject>> _pool;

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
		// AUTOGEN AirPlanePool.PushActive
		System.Collections.Generic.List<GameObject> pSVar1 = default;
		pSVar1 = this.activeGoList;
		pSVar1.Add(obj);
		return;
		// END-AUTOGEN
	}
}
