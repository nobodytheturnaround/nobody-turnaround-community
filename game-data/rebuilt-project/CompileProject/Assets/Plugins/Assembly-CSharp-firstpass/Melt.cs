using Obi;
using UnityEngine;

public class Melt : MonoBehaviour
{
	public float heat;

	public float cooling;

	private ObiSolver solver;

	public Collider hotCollider;

	public Collider coldCollider;

	private void Awake()
	{
	}

	private void OnEnable()
	{
	}

	private void OnDisable()
	{
	}

	private void Solver_OnCollision(object sender, ObiSolver.ObiCollisionEventArgs e)
	{
	}

	public Melt()
	{
	}
}
