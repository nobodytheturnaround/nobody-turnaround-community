using System.Collections.Generic;
using UnityEngine;

public class MainTaskShowDetail : MonoBehaviour
{


	public Transform taskparent;

	public GameObject taskdisplay;

	internal Dictionary<string, GameObject> taskshowDic;

	internal List<string> triggertasklist;

	internal List<string> triggerCompleteTasklist;

	internal Dictionary<string, GameObject> maintaskshowDic;

	public Transform mainTaskParent;

	public GameObject mainTaskPrefab;

	internal void Start()
	{
	}

	internal void OnEnable()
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
		// AUTOGEN MainTaskShowDetail.NoticeAddTaskWithOutReward
		this.NoticeAddTaskShow(pars);
		return;
		// END-AUTOGEN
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
