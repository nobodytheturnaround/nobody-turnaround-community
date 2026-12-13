using UnityEngine;

public class hollowedOutBase : MonoBehaviour
{
	protected Material material;

	protected Vector3 center;

	public RectTransform target;

	protected Vector3[] targetCorners;

	public Canvas canvas;

	protected virtual void Start()
	{
	}

	public virtual void hollowedOut()
	{
	}

	public Vector2 WorldToScreenPoint(Canvas canvas, Vector3 world)
	{
		return default;
	}

	public hollowedOutBase()
	{
	}
}
