using System;
using UnityEngine;

namespace Obi
{
	public class ObiFluidPropertyColorizer : MonoBehaviour
	{
		private ObiEmitter emitter;

		public Gradient grad;

		private void Awake()
		{
		}

		private void Emitter_OnAddedToSolver(object sender, ObiActor.ObiActorSolverArgs e)
		{
		}

		private void Emitter_OnRemovedFromSolver(object sender, ObiActor.ObiActorSolverArgs e)
		{
		}

		public void OnEnable()
		{
		}

		private void E_Solver_OnFrameEnd(object sender, EventArgs e)
		{
		}

		public ObiFluidPropertyColorizer()
		{
		}
	}
}
