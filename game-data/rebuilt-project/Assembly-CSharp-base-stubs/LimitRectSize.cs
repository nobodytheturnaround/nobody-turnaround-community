using UnityEngine;

public class LimitRectSize : MonoBehaviour
{
	public bool landscape;

	public int matchWidthHeight;

	public float minWidth;

	public float minHeight;

	public float maxWidth;

	public float maxHeight;

	private float aspect;

	private float minAspect;

	private float maxAspect;

	private bool matchWidth;

	private float width;

	private float height;

	private RectTransform rectTransform;

	private void Start()
	{
	}

	private void Update()
	{
	}

	public LimitRectSize()
	{
	}
}
