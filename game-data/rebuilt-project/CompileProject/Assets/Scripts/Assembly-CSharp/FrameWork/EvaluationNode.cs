using System;
using System.Collections.Generic;
using Newtonsoft.Json;

namespace FrameWork
{
	[Serializable]
	public class EvaluationNode
	{
		internal int _Rid;

		internal RankLableConfig _config;

		public bool isUnLock;

		public bool isReadyUnLock;

		public bool isDisable;

		public List<int> UnLockIDList;

		[JsonIgnore]
		public int Rid
		{
			get
			{
				// AUTOGEN FrameWork.EvaluationNode.get_Rid
			return this._Rid;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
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
				// AUTOGEN FrameWork.EvaluationNode.get_config
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			RankLableConfig pRVar2 = default;
			if (this._config == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pRVar2 = __this_00.GetRankLabelCondigById(this._Rid);
				this._config = pRVar2;
			}
			return this._config;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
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
