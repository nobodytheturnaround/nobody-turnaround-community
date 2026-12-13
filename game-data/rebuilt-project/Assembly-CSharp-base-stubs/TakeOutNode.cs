using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class TakeOutNode : MonoBehaviour
{
	[HideInInspector]
	public NPCConf PCConf;

	private PlayerTopUI TopUI;

	private GameObject panelTop;

	private AsyncOperationHandle<GameObject> paneltophandle;

	private Vector3 worldPosition;

	public bool isComplete;

	public bool isTrigger;

	private void OnStart()
	{
	}

	public void Init()
	{
	}

	private void GetTopUI()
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

	private void _003CGetTopUI_003Eb__8_0(Sprite o)
	{
	}
}
