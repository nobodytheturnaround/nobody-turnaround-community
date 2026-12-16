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
	public partial class SceneManager : BaseManager
	{


















		internal GameObject terrain;

		public List<Node> nodes;

		internal List<NPCBirthGameNode> npcbirths;

		internal List<NPCGroupBirthGameNode> npcgroupbirths;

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

		internal List<StallBirthData> TaskConditionStall;

		internal List<StallBirthData> DaysConditionStall;

		internal List<StallBirthData> HourConditionStall;

		public List<NPCObjectActive> npcObjectActivesList;

		internal AsyncOperationHandle<GameObject> handler;

		public GameObject GoToCityObject;

		public AsyncOperationHandle<GameObject> GoToCityhandler;

		internal List<StallBirthData> CatchStallList;

		public List<StallBirthData> cursceneBirthNode;

		internal float catchTime;

		public GameObject stallparent;

		public Tween lighttween;

		protected override void OnInitialize()
		{
			// AUTOGEN FrameWork.SceneManager.OnInitialize
		this.currentProgress = 0;
		this.targetProgress = 0;
		return;
			// END-AUTOGEN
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

		internal void RecordConditionStall(StallBirthData conf)
		{
		}

		internal void CheckTaskStall(params object[] parms)
		{
		}

		internal void ProcessStall(StallBirthData task)
		{
			// AUTOGEN FrameWork.SceneManager.ProcessStall
		bool bVar1 = default;
		bVar1 = Cv.B(this.CheckCondition(task));
		if (bVar1) {
			bVar1 = Cv.B(this.CheckDestroyCondition(task));
			if (!Cv.B(bVar1)) {
				this.CreateStall(task);
			}
		}
		return;
			// END-AUTOGEN
		}

		internal void CheckDaysStall(params object[] parms)
		{
		}

		internal void CheckHourStall(params object[] parms)
		{
		}

		internal StallNode CreateStall(StallBirthData task)
		{
			return null;
		}

		internal bool CheckDestroyCondition(StallBirthData conf)
		{
			return default;
		}

		protected override void OnUpdate()
		{
		}

		internal bool CheckCondition(StallBirthData conf)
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

		internal void CheckAllNPCStallAttack()
		{
		}

		protected override void OnDispose()
		{
		}

		public void ForceLight(int type, float light, int surpltime)
		{
		}

		internal void ChangeLight(params object[] parms)
		{
		}

		public IEnumerator LoadSceneAsync(string scenename)
		{
			return null;
		}

		internal IEnumerator obf12_1(AsyncOperation asyncOperation)
		{
			return null;
		}

		internal IEnumerator<WaitForEndOfFrame> LoadProgress()
		{
			return null;
		}

		public SceneManager()
		{
		}

		internal void _003CCheckTaskTrigger_003Eb__58_0()
		{
		}

		// LAMBDAGEN-BEGIN
		internal void _CheckTaskTrigger_b__58_0()
		{
		}

		// LAMBDAGEN-END

	}
}
