using UnityEngine;

public class LimitRectSize : MonoBehaviour
{
	public bool landscape;

	public int matchWidthHeight;

	public float minWidth;

	public float minHeight;

	public float maxWidth;

	public float maxHeight;

	internal float aspect;

	internal float minAspect;

	internal float maxAspect;

	internal bool matchWidth;

	internal float width;

	internal float height;

	internal RectTransform rectTransform;

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public LimitRectSize()
	{
	}
}
