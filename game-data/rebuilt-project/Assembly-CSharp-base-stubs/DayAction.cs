using UnityEngine;
using UnityEngine.Events;

public class DayAction : MonoBehaviour
{
	public int dayInterval;

	public string actionName;

	public UnityEvent onActionReached;

	private void Start()
	{
	}

	public DayAction()
	{
	}
}
