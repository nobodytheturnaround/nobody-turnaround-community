using System.Collections.Generic;
using UnityEngine;

public class PathNode : MonoBehaviour
{
	internal SphereCollider collider;

	[HideInInspector]
	public bool isSearch;

	public int lineindex;

	[HideInInspector]
	public List<PathNode> nodelist;

	[HideInInspector]
	public Color c;

	public void OnDrawGizmos()
	{
	}

	public PathNode()
	{
	}
}
