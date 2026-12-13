using System;

namespace FrameWork
{
	[Serializable]
	public class TaskData
	{
		public string taskid;

		public int curReceiveDays;

		public int continueday;

		public float curmoneyProgress;

		public int curProgress;

		public int maxProgress;

		public TaskData()
		{
		}
	}
}
