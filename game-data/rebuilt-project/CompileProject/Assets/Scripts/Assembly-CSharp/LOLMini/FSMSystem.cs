using System.Collections.Generic;

namespace LOLMini
{
	public class FSMSystem
	{
		public Actor host;

		internal Dictionary<StateID, FSMState> stateDic;

		internal StateID currentStateID;

		internal FSMState currentState;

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
