using System;
using System.Collections.Generic;
using Newtonsoft.Json;

namespace FrameWork
{
	[Serializable]
	public class EvaluationNode
	{
		private int _Rid;

		private RankLableConfig _config;

		public bool isUnLock;

		public bool isReadyUnLock;

		public bool isDisable;

		public List<int> UnLockIDList;

		[JsonIgnore]
		public int Rid
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		[JsonIgnore]
		public RankLableConfig config
		{
			get
			{
				return null;
			}
		}

		public void RefreshUnLock(int rid)
		{
		}

		public void SetUnLockList()
		{
		}

		public bool GetParentIsUnlock()
		{
			return default;
		}

		public void Init()
		{
		}

		public EvaluationNode()
		{
		}
	}
}
