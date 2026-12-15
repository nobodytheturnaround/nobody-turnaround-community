
namespace LOLMini
{
	public class StateTowerStandBy : FSMState
	{
		public StateTowerStandBy(FSMSystem fSMSystem) : base(fSMSystem)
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
		}

		public override void Reason()
		{
			// AUTOGEN LOLMini.StateTowerStandBy.Reason
		LOLMini.FSMSystem __this_00 = default;
		bool cVar1 = default;
		cVar1 = Cv.B(this.SeeAnemy());
		if (!cVar1) {
			return;
		}
		__this_00 = this.fSMSystem;
		__this_00.PerformTransition((Transition)1);
		return;
			// END-AUTOGEN
		}
	}
}
