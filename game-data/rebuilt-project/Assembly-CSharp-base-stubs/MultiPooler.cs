using System.Collections.Generic;
using UnityEngine;

public class MultiPooler : MonoBehaviour
{
	public GameObject[] objectPrefabs;

	private Stack<GameObject>[] arrayPooledObjects;

	private void Awake()
	{
	}

	public GameObject GetPooledObject(int index)
	{
		return null;
	}

	public void Push(GameObject obj, int index)
	{
	}

	public GameObject GetObjectPrefab(int index)
	{
		return null;
	}

	public MultiPooler()
	{
	}
}
