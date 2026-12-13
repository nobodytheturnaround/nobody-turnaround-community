using UnityEngine;

public class BIKUIFollow : MonoBehaviour
{
	[DisplayOnly]
	public Transform target;

	public Vector2 correctPos;

	internal bool IsShow;

	internal Transform canvas;

	internal Camera UICamera;

	public void Init(Transform _target)
	{
	}

	internal void Update()
	{
		// AUTOGEN BIKUIFollow.Update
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

	public BIKUIFollow()
	{
	}
}
