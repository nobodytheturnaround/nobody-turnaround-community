using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class MovingFurnitureNode : MonoBehaviour
{
	[HideInInspector]
	public NPCConf PCConf;

	internal PlayerTopUI TopUI;

	internal GameObject panelTop;

	internal AsyncOperationHandle<GameObject> paneltophandle;

	internal Vector3 worldPosition;

	public bool isComplete;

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

	public MovingFurnitureNode()
	{
	}

	internal void _003CGetTopUI_003Eb__8_0(Sprite o)
	{
	}
}
