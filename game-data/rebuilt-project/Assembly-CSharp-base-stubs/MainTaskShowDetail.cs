using System.Collections.Generic;
using UnityEngine;

public class MainTaskShowDetail : MonoBehaviour
{


	public Transform taskparent;

	public GameObject taskdisplay;

	private Dictionary<string, GameObject> taskshowDic;

	private List<string> triggertasklist;

	private List<string> triggerCompleteTasklist;

	private Dictionary<string, GameObject> maintaskshowDic;

	public Transform mainTaskParent;

	public GameObject mainTaskPrefab;

	private void Start()
	{
	}

	private void OnEnable()
	{
	}

	public void NoticeAddMainTask(string taskid)
	{
	}

	public void NoticeRemoveMainTask(string taskid)
	{
	}

	public void NoticeAddTaskWithOutReward(params object[] pars)
	{
	}

	public void NoticeUpdateTaskProgress(params object[] pars)
	{
	}

	public void NoticeAddTaskShow(params object[] pars)
	{
	}

	public void NoticeTaskComplete(params object[] pars)
	{
	}

	public void NoticeRemoveTask(params object[] pars)
	{
	}

	public void ShowPlayerTaskTop(params object[] pars)
	{
	}

	public MainTaskShowDetail()
	{
	}
}
