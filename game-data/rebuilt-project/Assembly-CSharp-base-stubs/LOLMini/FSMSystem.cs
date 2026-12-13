using System.Collections.Generic;

namespace LOLMini
{
	public class FSMSystem
	{
		public Actor host;

		private Dictionary<StateID, FSMState> stateDic;

		private StateID currentStateID;

		private FSMState currentState;

		public FSMSystem(Actor actor)
		{
		}

		public void Update()
		{
		}

		public void AddState(FSMState state)
		{
		}

		public void DeleteState(StateID stateID)
		{
		}

		public void PerformTransition(Transition transition)
		{
		}
	}
}
