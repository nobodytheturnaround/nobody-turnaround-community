using UnityEngine;

public class CProgress : MonoBehaviour
{
	public float[] targetsPercent;

	public float maxProgress;

	public GameObject[] stars;

	internal bool[] reachTargets;

	internal RectTransform rectransform;

	internal float maxWidth;

	internal float current;

	public float Current
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN CProgress.set_Current
			this.current = value;
			this.UpdateUI();
			return;
			// END-AUTOGEN
		}
	}

	internal void Start()
	{
	}

	internal void UpdateUI()
	{
	}

	internal void OnReachTarget(int target)
	{
	}

	public int GetReachedTarget()
	{
		return default;
	}

	public CProgress()
	{
	}
}
