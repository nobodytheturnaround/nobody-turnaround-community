
namespace FrameWork
{
	public class RankLabelManager
	{
		public RankLabelModel model;

		private EvaluationNode _CurEvaluationNode;

		public EvaluationNode CurEvaluationNode
		{
			get
			{
				return null;
			}
			set
			{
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

		private void InitEvaluationLayerData()
		{
		}

		private void InitCheckCurNode()
		{
		}

		public void Relase()
		{
		}

		private void SetCurNodeDemand(EvaluationNode node)
		{
		}

		public void SetUnLockNode(int layer, int nodeid, bool isinit = false)
		{
		}

		public (bool, int) CheckAllEvaluationCondition()
		{
			return default;
		}

		private bool CheckEvaluationUnLockCondition(EvaluationNode nodedata)
		{
			return default;
		}

		public RankLabelManager()
		{
		}
	}
}
