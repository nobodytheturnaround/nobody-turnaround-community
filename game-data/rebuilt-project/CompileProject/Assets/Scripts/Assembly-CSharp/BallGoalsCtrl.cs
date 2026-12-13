using UnityEngine;
using UnityEngine.Events;

public class BallGoalsCtrl : MonoBehaviour
{
	internal bool isTrueExit;

	internal UnityEvent m_Event;

	internal bool isTrueEnter;

	public void Init()
	{
		// AUTOGEN BallGoalsCtrl.Init
		this.isTrueExit = false;
		this.isTrueEnter = false;
		return;
		// END-AUTOGEN
	}

	internal void OnTriggerEnter(Collider other)
	{
	}

	internal void OnTriggerExit(Collider other)
	{
	}

	public void Judge()
	{
	}

	public BallGoalsCtrl()
	{
	}
}
