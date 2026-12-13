using UnityEngine;
using UnityEngine.AI;
using UnityEngine.ResourceManagement.AsyncOperations;

public class PickNode : MonoBehaviour
{
	public float UIHeight;

	[HideInInspector]
	public NPCConf PCConf;

	[HideInInspector]
	public int ItemId;

	public PlayerTopUI TopUI;

	internal GameObject panelTop;

	internal AsyncOperationHandle<GameObject> paneltophandle;

	internal NavMeshAgent agent;

	internal NavMeshObstacle obstacle;

	internal Animator at;

	internal Transform StandPoint;

	internal Vector3 worldPosition;

	internal bool _isClick;

	internal GameObject pickPrefab;

	internal float curpickNum;

	internal ItemGarbageConfig curitem;

	public bool isTrigger;

	public bool isClick
	{
		get
		{
			// AUTOGEN PickNode.get_isClick
			return this._isClick;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal void OnStart()
	{
	}

	public void Relase()
	{
	}

	internal void OnDestroy()
	{
	}

	internal void GetTopUI()
	{
	}

	public void Init()
	{
	}

	public void OnTriggerEnter(Collider other)
	{
	}

	public void OnTriggerExit(Collider other)
	{
	}

	public PickNode()
	{
	}

	internal void _003CGetTopUI_003Eb__21_0(Sprite o)
	{
	}
}
