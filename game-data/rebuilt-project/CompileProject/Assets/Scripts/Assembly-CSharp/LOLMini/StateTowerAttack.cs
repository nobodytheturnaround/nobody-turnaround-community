
namespace LOLMini
{
	public class StateTowerAttack : FSMState
	{
		public StateTowerAttack(FSMSystem fSMSystem) : base(fSMSystem)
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
			// AUTOGEN LOLMini.StateTowerAttack.Reason
		LOLMini.FSMSystem __this_00 = default;
		bool cVar1 = default;
		cVar1 = Cv.B(this.LostTarget());
		if (!cVar1) {
			return;
		}
		__this_00 = this.fSMSystem;
		__this_00.PerformTransition((Transition)3);
		return;
			// END-AUTOGEN
		}
	}
}
