using UnityEngine;

public class Guide : MonoBehaviour
{
	public enum Type
	{
		SwitchBalls = 0,
		TipSkipBall = 1,
		TipSwitchBalls = 2
	}

	public Type type;

	public GameObject content;

	public float autoHideAfterTime;

	public void Show()
	{
	}

	public void Done()
	{
	}

	public static void SetDone(Type type, bool isDone)
	{
	}

	public static bool IsDone(Type type)
	{
		return default;
	}

	public Guide()
	{
	}
}
