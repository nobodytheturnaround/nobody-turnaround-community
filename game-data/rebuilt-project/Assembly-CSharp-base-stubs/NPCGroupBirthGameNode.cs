using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;

public class NPCGroupBirthGameNode : MonoBehaviour
{


	public List<NPCConf> birthinfoArray;

	public Dictionary<int, List<Node>> containnodeDic;

	private bool isbirth;

	private float playerdistance;

	private float temptime;

	private SceneManager Scene;

	private GameObject PlayerPrefab;

	private SceneConf conf;

	private void Start()
	{
	}

	public void Update()
	{
	}

	private void NodeCheckBirth(Node startNode, int LineIndex)
	{
	}

	private void Birth()
	{
	}

	public NPCGroupBirthGameNode()
	{
	}
}
