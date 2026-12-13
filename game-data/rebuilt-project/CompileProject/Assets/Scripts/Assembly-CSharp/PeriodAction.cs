using UnityEngine;
using UnityEngine.Events;

public class PeriodAction : MonoBehaviour
{
	public string actionName;

	public int periodInSeconds;

	public int startInSeconds;

	public UnityEvent onActionReached;

	internal void Start()
	{
	}

	public void UpdateAction()
	{
	}

	public PeriodAction()
	{
	}
}
