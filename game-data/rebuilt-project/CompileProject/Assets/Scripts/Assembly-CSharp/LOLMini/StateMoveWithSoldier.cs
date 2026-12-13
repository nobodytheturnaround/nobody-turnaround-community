
namespace LOLMini
{
	public class StateMoveWithSoldier : FSMState
	{
		internal float timer;

		internal ActSoldier soldier;

		public StateMoveWithSoldier(FSMSystem fSMSystem) : base(fSMSystem)
		{
		}

		public override void Update()
		{
		}

		public override void DoAfterLeave()
		{
			// AUTOGEN LOLMini.StateMoveWithSoldier.DoAfterLeave
		this.soldier = null;
		return;
			// END-AUTOGEN
		}

		public override void DoBeforeEnter()
		{
		}

		internal void obf9_1()
		{
		}

		public override void Reason()
		{
		}
	}
}
