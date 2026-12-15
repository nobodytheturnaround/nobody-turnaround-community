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
		// AUTOGEN MainTaskShowDetail.OnEnable
		UnityEngine.GameObject lVar4 = default;
		System.Collections.Generic.Dictionary<string, GameObject> pSVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pSVar1 = this.taskshowDic;
		if (pSVar1 != null) {
			pUVar2 = this.taskparent;
			if (pSVar1.Count - 0 < 1) {
				if (pUVar2 != null) {
					lVar4 = pUVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(false);
						return;
					}
				}
			} else
			if (pUVar2 != null) {
				lVar4 = pUVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(true);
					return;
				}
			}
		}
		// END-AUTOGEN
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
