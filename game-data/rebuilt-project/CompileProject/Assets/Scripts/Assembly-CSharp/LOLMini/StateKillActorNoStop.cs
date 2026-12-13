
namespace LOLMini
{
	public class StateKillActorNoStop : FSMState
	{
		internal float timer;

		internal Actor target;

		public StateKillActorNoStop(FSMSystem fSMSystem) : base(fSMSystem)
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

		internal void obf9_1()
		{
		}

		public override void Reason()
		{
			// AUTOGEN LOLMini.StateKillActorNoStop.Reason
		LOLMini.FSMSystem __this_00 = default;
		LOLMini.Actor pLVar1 = default;
		pLVar1 = this.target;
		if ((pLVar1 != null) && (pLVar1.isDead == false)) {
			return;
		}
		__this_00 = this.fSMSystem;
		__this_00.PerformTransition((Transition)3);
		return;
			// END-AUTOGEN
		}
	}
}
