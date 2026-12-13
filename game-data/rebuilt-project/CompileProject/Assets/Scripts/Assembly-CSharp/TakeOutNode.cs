using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class TakeOutNode : MonoBehaviour
{
	[HideInInspector]
	public NPCConf PCConf;

	internal PlayerTopUI TopUI;

	internal GameObject panelTop;

	internal AsyncOperationHandle<GameObject> paneltophandle;

	internal Vector3 worldPosition;

	public bool isComplete;

	public bool isTrigger;

	internal void OnStart()
	{
	}

	public void Init()
	{
	}

	internal void GetTopUI()
	{
	}

	public void CheckTakeOutData(params object[] pars)
	{
	}

	public void OnTriggerEnter(Collider other)
	{
	}

	public void OnTriggerExit(Collider other)
	{
	}

	public void Release()
	{
	}

	public TakeOutNode()
	{
	}

	internal void _003CGetTopUI_003Eb__8_0(Sprite o)
	{
	}
}
