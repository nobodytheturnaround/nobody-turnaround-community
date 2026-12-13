using UnityEngine;

public abstract class Player : MonoBehaviour
{
	public bool isAI;

	public GlobalEnums.BallType myType;

	protected ShotProgressController shotProgressController;

	public virtual void OnTurn()
	{
	}

	protected Player()
	{
	}
}
