
namespace LOLMini
{
	public class StateAttackEnemy : FSMState
	{
		internal float nearTimer;

		public StateAttackEnemy(FSMSystem fSMSystem) : base(fSMSystem)
		{
		}

		public override void Update()
		{
		}

		public override void DoAfterLeave()
		{
		}

		public override void DoBeforeEnter()
		{
			// AUTOGEN LOLMini.StateAttackEnemy.DoBeforeEnter
		this.nearTimer = 0.0f;
		return;
			// END-AUTOGEN
		}

		public override void Reason()
		{
		}
	}
}
