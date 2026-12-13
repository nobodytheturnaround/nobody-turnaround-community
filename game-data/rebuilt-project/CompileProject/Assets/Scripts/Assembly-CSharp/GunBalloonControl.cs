using System.Collections.Generic;
using UnityEngine;

public class GunBalloonControl : MonoBehaviour
{
	public Transform[] trans;

	[DisplayOnly]
	public List<GunBalloonCom> balloonsCom;

	public void Init()
	{
	}

	public void HitBalloon(Transform start, Transform target)
	{
	}

	internal bool IsHit(Collider m_collider)
	{
		return default;
	}

	public GunBalloonControl()
	{
	}
}
