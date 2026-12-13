using System.Collections.Generic;

namespace LOLMini
{
	public abstract class FSMState
	{
		protected StateID stateID;

		protected Dictionary<Transition, StateID> transitionStateDic;

		protected FSMSystem fSMSystem;

		public StateID StateID
		{
			get
			{
				return default;
			}
		}

		public FSMState(FSMSystem fSMSystem)
		{
		}

		public void AddTransition(Transition trans, StateID id)
		{
		}

		public void DeleteTransition(Transition trans)
		{
		}

		public StateID GetOutputState(Transition trans)
		{
			return default;
		}

		public virtual void DoBeforeEnter()
		{
		}

		public virtual void DoAfterLeave()
		{
		}

		public abstract void Update();

		public abstract void Reason();

		public virtual bool SeeAnemy()
		{
			return default;
		}

		public virtual bool LostTarget()
		{
			return default;
		}
	}
}
