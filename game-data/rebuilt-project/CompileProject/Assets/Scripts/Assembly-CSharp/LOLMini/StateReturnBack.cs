
namespace LOLMini
{
	public class StateReturnBack : FSMState
	{
		internal ActHero hero;

		internal float timer;

		internal bool loading;

		public StateReturnBack(FSMSystem fSMSystem) : base(fSMSystem)
		{
		}

		public override void Update()
		{
		}

		public override void DoAfterLeave()
		{
			// AUTOGEN LOLMini.StateReturnBack.DoAfterLeave
		LOLMini.ActHero pLVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pLVar1 = this.hero;
		pUVar2.SetActive(false);
		return;
			// END-AUTOGEN
		}

		public override void DoBeforeEnter()
		{
		}

		public override void Reason()
		{
		}
	}
}
