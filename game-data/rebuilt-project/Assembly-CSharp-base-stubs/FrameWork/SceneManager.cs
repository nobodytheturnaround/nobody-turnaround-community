using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using ET;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

namespace FrameWork
{
	public class SceneManager : BaseManager
	{


















		private GameObject terrain;

		public List<Node> nodes;

		private List<NPCBirthGameNode> npcbirths;

		private List<NPCGroupBirthGameNode> npcgroupbirths;

		public List<SmallAreaStallNode> smallareaList;

		public List<SpecialNodeBase> SpecialNodeList;

		public List<StallNode> stallbirths;

		public List<PickNode> pickNodes;

		public List<StallBirthData> taskstallbirths;

		public Dictionary<int, List<Node>> currentLineDic;

		public GameObject normalNpcparent;

		public List<NPCNormal> playerlist;

		public List<TriggerNode> triggerNodes;

		public List<TaskTriggerArea> tasktriggerNodes;

		public List<TakeOutNode> takeOutNodes;

		public List<NPCGossip> nPCGossips;

		public List<MovingFurnitureNode> movingFurnitureNodes;

		public GameObject LightParent;

		public byte avoidpriority;

		public int currentProgress;

		public int targetProgress;

		public Transform sceneParent;

		public GameObject currentScene;

		public Transform sceneRange;

		public Vector3 bornPos;

		public Light DirectionalLight;

		private List<StallBirthData> TaskConditionStall;

		private List<StallBirthData> DaysConditionStall;

		private List<StallBirthData> HourConditionStall;

		public List<NPCObjectActive> npcObjectActivesList;

		private AsyncOperationHandle<GameObject> handler;

		public GameObject GoToCityObject;

		public AsyncOperationHandle<GameObject> GoToCityhandler;

		private List<StallBirthData> CatchStallList;

		public List<StallBirthData> cursceneBirthNode;

		private float catchTime;

		public GameObject stallparent;

		public Tween lighttween;

		protected override void OnInitialize()
		{
		}

		public ETTask LoadScenePrefab(string sceneName)
		{
			return null;
		}

		public ETTask LoadGuideGoToCity()
		{
			return null;
		}

		public ETTask LoadSceneConfData()
		{
			return null;
		}

		public ETTask LoadStallNode()
		{
			return null;
		}

		public ETTask NightLoadData()
		{
			return null;
		}

		public void NightRelease()
		{
		}

		public void Release()
		{
		}

		private void RecordConditionStall(StallBirthData conf)
		{
		}

		private void CheckTaskStall(params object[] parms)
		{
		}

		private void ProcessStall(StallBirthData task)
		{
		}

		private void CheckDaysStall(params object[] parms)
		{
		}

		private void CheckHourStall(params object[] parms)
		{
		}

		private StallNode CreateStall(StallBirthData task)
		{
			return null;
		}

		private bool CheckDestroyCondition(StallBirthData conf)
		{
			return default;
		}

		protected override void OnUpdate()
		{
		}

		private bool CheckCondition(StallBirthData conf)
		{
			return default;
		}

		public ETTask OnLoadPickNodeData()
		{
			return null;
		}

		public ETTask OnLoadStallNodeData()
		{
			return null;
		}

		public void CheckStallTrigger()
		{
		}

		public void ExitStallTrigger()
		{
		}

		public void CheckTaskTrigger()
		{
		}

		public void OnLoadMovingfurnitureNode()
		{
		}

		public GameObject GetMovingObjByID(int id)
		{
			return null;
		}

		public void OnLoadTakeOutTriggerNode()
		{
		}

		public void OnLoadTaskTriggerNode()
		{
		}

		public ETTask OnLoadTriggerAreaNode()
		{
			return null;
		}

		public ETTask OnLoadNewPathNodeData()
		{
			return null;
		}

		public ETTask OnLoadNewNPCGroupBirthNodeData()
		{
			return null;
		}

		public ETTask OnLoadNewNPCBirthNodeData()
		{
			return null;
		}

		public void ReducePlayer(NPCConfigData data)
		{
		}

		private void CheckAllNPCStallAttack()
		{
		}

		protected override void OnDispose()
		{
		}

		public void ForceLight(int type, float light, int surpltime)
		{
		}

		private void ChangeLight(params object[] parms)
		{
		}

		public IEnumerator LoadSceneAsync(string scenename)
		{
			return null;
		}

		private IEnumerator obf12_1(AsyncOperation asyncOperation)
		{
			return null;
		}

		private IEnumerator<WaitForEndOfFrame> LoadProgress()
		{
			return null;
		}

		public SceneManager()
		{
		}

		private void _003CCheckTaskTrigger_003Eb__58_0()
		{
		}
	}
}
