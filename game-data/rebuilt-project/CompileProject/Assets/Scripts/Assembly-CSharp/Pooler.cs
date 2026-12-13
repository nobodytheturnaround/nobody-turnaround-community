using System.Collections.Generic;
using UnityEngine;

public class Pooler : MonoBehaviour
{
	public GameObject objectPrefab;

	internal Stack<GameObject> pooledObjects;

	internal void Awake()
	{
	}

	public GameObject GetPooledObject()
	{
		return null;
	}

	public void Push(GameObject obj)
	{
		// AUTOGEN Pooler.Push
		System.Collections.Generic.Stack<GameObject> pSVar1 = default;
		if (obj != null) {
			obj.SetActive(false);
			pSVar1 = this.pooledObjects;
			if (pSVar1 != null) {
				pSVar1.Push(obj);
				return;
			}
		}
		// END-AUTOGEN
	}

	public Pooler()
	{
	}
}
