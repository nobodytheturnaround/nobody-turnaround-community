using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;

namespace FrameWork
{
	public class TaskManager : BaseManager
	{

		public Dictionary<string, TaskData> taskdataCheckDic;

		public List<string> holdtasklist;

		public List<string> completetasklist;

		public List<string> taskswithoutRewards;

		public List<string> signaltasklist;

		public Dictionary<string, int> CacheTaskDic;

		public Dictionary<string, int> CacheAcceptDic;

		protected override void OnInitialize()
		{
		}

		public void InitTaskInfo()
		{
		}

		internal IEnumerator loadholdtask()
		{
			return null;
		}

		public void Release()
		{
		}

		internal void CheckNPCAvtive(string taskid)
		{
		}

		internal void CheckNPCStroy(string taskid)
		{
		}

		public void CheckWorkTaskProgress(WorkTaskType taskType)
		{
		}

		public void AddMoneyTaskComplete(float money)
		{
		}

		public void RemoveHoldTaskList(string taskid)
		{
		}

		public void AddCompleteTaskToList(string taskid, int progress = 1, bool isForceComplete = false)
		{
		}

		public void AddSignalToList(string taskid, bool isinit = false)
		{
		}

		public void RemoveSignalToList(string taskid)
		{
		}

		public void AddTaskToList(string taskid)
		{
		}

		public TaskManager()
		{
		}
	}
}
