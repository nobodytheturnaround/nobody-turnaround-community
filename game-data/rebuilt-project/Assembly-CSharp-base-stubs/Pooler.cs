using System.Collections.Generic;
using UnityEngine;

public class Pooler : MonoBehaviour
{
	public GameObject objectPrefab;

	private Stack<GameObject> pooledObjects;

	private void Awake()
	{
	}

	public GameObject GetPooledObject()
	{
		return null;
	}

	public void Push(GameObject obj)
	{
	}

	public Pooler()
	{
	}
}
