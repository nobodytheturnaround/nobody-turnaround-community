using System.Collections.Generic;
using UnityEngine;

public class SpecialNPCGossip : MonoBehaviour
{
	public int type;

	internal Rect screenRect;

	internal Camera camera;

	internal float ttimetemp;

	internal INpcUISayBase npcSay;

	internal List<string> contentList;

	internal int contentIndex;

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public void HideTopUI()
	{
	}

	internal void OnDestroy()
	{
	}

	public SpecialNPCGossip()
	{
	}
}
