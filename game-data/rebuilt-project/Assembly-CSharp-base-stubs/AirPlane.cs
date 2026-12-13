using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class AirPlane : MonoBehaviour
{
	public static AirPlane Instance;

	[HideInInspector]
	public AsyncOperationHandle<GameObject> SmallGamehandler;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	public void Exit()
	{
	}

	private void Release()
	{
	}

	public AirPlane()
	{
	}
}
