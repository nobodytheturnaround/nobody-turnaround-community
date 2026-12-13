
namespace LOLMini
{
	public class StateMoveForward : FSMState
	{
		internal MovePath lastPath;

		public void ResetPath()
		{
			// AUTOGEN LOLMini.StateMoveForward.ResetPath
		this.lastPath = null;
		return;
			// END-AUTOGEN
		}

		public StateMoveForward(FSMSystem fSMSystem) : base(fSMSystem)
		{
		}

		public override void Update()
		{
		}

		public override void DoAfterLeave()
		{
			// AUTOGEN LOLMini.StateMoveForward.DoAfterLeave
		LOLMini.FSMSystem pLVar1 = default;
		LOLMini.Actor pLVar2 = default;
		pLVar1 = this.fSMSystem;
		if ((pLVar1 != null) && (Comma.Seq(pLVar2 = pLVar1.host, pLVar2 != null))) {
			this.lastPath = pLVar2.movePath;
			pLVar2 = pLVar1.host;
			if (pLVar2 != null) {
				pLVar2.movePath = null;
				return;
			}
		}
			// END-AUTOGEN
		}

		public override void DoBeforeEnter()
		{
			// AUTOGEN LOLMini.StateMoveForward.DoBeforeEnter
		LOLMini.MovePath pLVar1 = default;
		LOLMini.FSMSystem pLVar2 = default;
		LOLMini.Actor pLVar3 = default;
		pLVar1 = this.lastPath;
		pLVar2 = this.fSMSystem;
		if (pLVar1 == null) {
			if ((pLVar2 != null) && (Comma.Seq(pLVar3 = pLVar2.host, pLVar3 != null))) {
				pLVar3.MoveOnLine();
				return;
			}
		} else
		if ((pLVar2 != null) && (Comma.Seq(pLVar3 = pLVar2.host, pLVar3 != null))) {
			pLVar3.movePath = pLVar1;
			return;
		}
			// END-AUTOGEN
		}

		public override void Reason()
		{
		}
	}
}
