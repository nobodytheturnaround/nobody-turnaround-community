
namespace LOLMini
{
	public class StateStandBy : FSMState
	{
		public StateStandBy(FSMSystem fSMSystem) : base(fSMSystem)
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
			// AUTOGEN LOLMini.StateStandBy.DoBeforeEnter
		LOLMini.FSMSystem pLVar1 = default;
		LOLMini.Actor pLVar2 = default;
		pLVar1 = this.fSMSystem;
		pLVar2.target = pLVar2.lastAttackHero;
		return;
			// END-AUTOGEN
		}

		public override void Reason()
		{
		}
	}
}
