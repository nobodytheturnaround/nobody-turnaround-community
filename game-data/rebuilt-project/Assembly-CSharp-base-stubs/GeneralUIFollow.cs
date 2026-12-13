using UnityEngine;

public class GeneralUIFollow : MonoBehaviour
{
	[DisplayOnly]
	public Transform target;

	public Vector2 correctPos;

	private bool IsShow;

	private Transform canvas;

	private Camera UICamera;

	private Camera CurCamera;

	public void Init(Transform _tgrget, Transform _canvas, Camera _curCamera)
	{
	}

	private void Update()
	{
	}

	public Vector2 GetVector2()
	{
		return default;
	}

	private void Loading()
	{
	}

	public void Stop()
	{
	}

	public void Continue()
	{
	}

	public GeneralUIFollow()
	{
	}
}
