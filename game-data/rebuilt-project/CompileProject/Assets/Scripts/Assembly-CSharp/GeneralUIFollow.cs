using UnityEngine;

public class GeneralUIFollow : MonoBehaviour
{
	[DisplayOnly]
	public Transform target;

	public Vector2 correctPos;

	internal bool IsShow;

	internal Transform canvas;

	internal Camera UICamera;

	internal Camera CurCamera;

	public void Init(Transform _tgrget, Transform _canvas, Camera _curCamera)
	{
	}

	internal void Update()
	{
		// AUTOGEN GeneralUIFollow.Update
		if (this.IsShow == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public Vector2 GetVector2()
	{
		return default;
	}

	internal void Loading()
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
