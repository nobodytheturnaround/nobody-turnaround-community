using System.Collections.Generic;
using UnityEngine;

public class TaskTriggerNodeConf : MonoBehaviour
{
	public float XScale;

	public float YScale;

	public float ZScale;

	public CTaskTriggerCondition taskcondition;

	public List<string> CheckCondition;

	public string CheckHoutCondition;

	public string CheckDaysCondition;

	public List<string> ReceiveTaskid;

	public List<string> CompleteTaskid;

	public bool isTrigger;

	public Transform GuideTransform;

	public void Start()
	{
	}

	public void OnDrawGizmos()
	{
	}

	public void ChangeNodeScale()
	{
	}

	public TaskTriggerNodeConf()
	{
	}
}
