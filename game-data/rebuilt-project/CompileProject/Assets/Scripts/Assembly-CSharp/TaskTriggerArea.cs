using System.Collections.Generic;
using UnityEngine;

public class TaskTriggerArea : MonoBehaviour
{
	[HideInInspector]
	public CTaskTriggerCondition taskcondition;

	public List<string> CheckCondition;

	public List<string> ReceiveTaskid;

	public List<string> CompleteTaskid;

	public bool isTrigger;

	public Vector3 GuidePos;

	public string CheckHoutCondition;

	public string CheckDaysCondition;

	internal void OnTriggerExit(Collider other)
	{
	}

	public void CheckTrigger(GameObject go)
	{
	}

	internal void OnTriggerEnter(Collider other)
	{
	}

	public TaskTriggerArea()
	{
	}
}
