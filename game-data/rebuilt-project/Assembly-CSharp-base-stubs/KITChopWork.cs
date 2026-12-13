using UnityEngine;

public class KITChopWork : MonoBehaviour
{
	public Collider m_collider;

	public Transform CameraPos;

	public KITKnifeCtrl knifeCtrl;

	public KITSlicerCtrl slicerCtrl;

	public int foodstate;

	public bool isOccupied;

	public void StartWork()
	{
	}

	public void OnOccupied()
	{
	}

	public void UnOccupied()
	{
	}

	public bool JudgePutdown(KitchenFoodCfg foods)
	{
		return default;
	}

	public KITChopWork()
	{
	}
}
