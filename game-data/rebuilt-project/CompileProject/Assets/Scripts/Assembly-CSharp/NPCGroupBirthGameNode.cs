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

	internal bool isbirth;

	internal float playerdistance;

	internal float temptime;

	internal SceneManager Scene;

	internal GameObject PlayerPrefab;

	internal SceneConf conf;

	internal void Start()
	{
		// AUTOGEN NPCGroupBirthGameNode.Start
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		FrameWork.DataManager pFVar3 = default;
		this.isbirth = false;
		pFVar1 = FrameWork.GameManager.Instance;
		if (pFVar1 != null) {
			this.Scene = pFVar1.m_SceneManager;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
				this.PlayerPrefab = pFVar2.PlayerPrefab;
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_DataManager, pFVar3 != null))) {
					this.conf = pFVar3.m_sceneConf;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void Update()
	{
	}

	internal void NodeCheckBirth(Node startNode, int LineIndex)
	{
	}

	internal void Birth()
	{
	}

	public NPCGroupBirthGameNode()
	{
	}
}
