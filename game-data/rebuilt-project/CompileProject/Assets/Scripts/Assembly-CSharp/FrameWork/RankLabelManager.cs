
namespace FrameWork
{
	public class RankLabelManager
	{
		public RankLabelModel model;

		internal EvaluationNode _CurEvaluationNode;

		public EvaluationNode CurEvaluationNode
		{
			get
			{
				return null;
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelManager.set_CurEvaluationNode
			this._CurEvaluationNode = value;
			this.SetCurNodeDemand(value);
			return;
				// END-AUTOGEN
			}
		}

		public void InitData()
		{
		}

		public void UpdateData()
		{
		}

		public void SetTargetValue(int id, float value)
		{
		}

		public void SetTargetAddValue(int id, float value)
		{
		}

		internal void InitEvaluationLayerData()
		{
		}

		internal void InitCheckCurNode()
		{
		}

		public void Relase()
		{
		}

		internal void SetCurNodeDemand(EvaluationNode node)
		{
		}

		public void SetUnLockNode(int layer, int nodeid, bool isinit = false)
		{
		}

		public (bool, int) CheckAllEvaluationCondition()
		{
			return default;
		}

		internal bool CheckEvaluationUnLockCondition(EvaluationNode nodedata)
		{
			return default;
		}

		public RankLabelManager()
		{
		}
	}
}
