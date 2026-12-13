using UnityEngine;

public class CProgress : MonoBehaviour
{
	public float[] targetsPercent;

	public float maxProgress;

	public GameObject[] stars;

	private bool[] reachTargets;

	private RectTransform rectransform;

	private float maxWidth;

	private float current;

	public float Current
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void Start()
	{
	}

	private void UpdateUI()
	{
	}

	private void OnReachTarget(int target)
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
