using System.Collections.Generic;
using UnityEngine;

public class Node : MonoBehaviour
{
	[HideInInspector]
	public int index;

	[HideInInspector]
	public GameObject NPCPlayer;

	public List<GameObject> NPCGroupPlayer;

	public bool isGroup;

	public int LineIndex;

	public Node()
	{
	}
}
