
namespace LOLMini
{
	public class StateHeroInit : FSMState
	{
		internal float timer;

		internal bool complete;

		public StateHeroInit(FSMSystem fSMSystem) : base(fSMSystem)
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
			// AUTOGEN LOLMini.StateHeroInit.Reason
		LOLMini.FSMSystem __this_00 = default;
		if (this.complete == false) {
			return;
		}
		__this_00 = this.fSMSystem;
		__this_00.PerformTransition((Transition)3);
		return;
			// END-AUTOGEN
		}
	}
}
