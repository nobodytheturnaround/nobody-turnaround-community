using UnityEngine;

public class GuideController : MonoBehaviour
{
	internal Guide[] guides;

	public static GuideController instance;

	internal void Awake()
	{
		// AUTOGEN GuideController.Awake
		GuideController.instance = this;
		return;
		// END-AUTOGEN
	}

	internal void UpdateList()
	{
	}

	public void Show(Guide.Type type)
	{
	}

	public bool IsShowing(Guide.Type type)
	{
		return default;
	}

	public void Done(Guide.Type type)
	{
	}

	public GuideController()
	{
	}
}
