using System.Collections.Generic;
using UnityEngine.Events;

public class WorkResultInfo
{
	public float basewages;

	public float extrawages;

	public float jiangji;

	public int needDesosit;

	public List<ResultAttribute> results;

	public UnityAction action;

	public WorkOverState overstate;

	public WorkStartConfig config;

	public int emotionType;

	public int buffid;

	public bool isauto;

	public WorkResultInfo()
	{
	}
}
