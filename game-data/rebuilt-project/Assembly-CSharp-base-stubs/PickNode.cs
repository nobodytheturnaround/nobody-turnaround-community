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

	private GameObject panelTop;

	private AsyncOperationHandle<GameObject> paneltophandle;

	private NavMeshAgent agent;

	private NavMeshObstacle obstacle;

	private Animator at;

	private Transform StandPoint;

	private Vector3 worldPosition;

	private bool _isClick;

	private GameObject pickPrefab;

	private float curpickNum;

	private ItemGarbageConfig curitem;

	public bool isTrigger;

	public bool isClick
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void OnStart()
	{
	}

	public void Relase()
	{
	}

	private void OnDestroy()
	{
	}

	private void GetTopUI()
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

	private void _003CGetTopUI_003Eb__21_0(Sprite o)
	{
	}
}
