using System.Collections.Generic;
using FrameWork;
using UnityEngine;

public class NPCBirthGameNode : MonoBehaviour
{


	public List<BirthInfo> birthinfoArray;

	public Dictionary<int, List<Node>> containnodeDic;

	internal bool isbirth;

	internal float playerdistance;

	internal float temptime;

	internal Transform mainPlayer;

	internal SceneManager Scene;

	internal SceneConf conf;

	internal bool isCheck;

	internal Transform NPCParent;

	public string BitrhTime;

	internal Vector2 rangeTime;

	internal void Start()
	{
	}

	public void Update()
	{
	}

	internal void beRebornNPC(GameObject go)
	{
	}

	internal void NodeCheckBirth(Node node)
	{
	}

	internal void Birth()
	{
	}

	public NPCBirthGameNode()
	{
	}
}
