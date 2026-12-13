using SmallGame;
using UnityEngine;

public class DartsCom : MonoBehaviour
{
	public int Point;

	[SerializeField]
	internal DartState com;

	internal bool iscontain;

	internal bool isShow;

	internal int minMet;

	internal int maxMet;

	internal float nowtime;

	internal float tempotime;

	internal bool isLoading;

	[HideInInspector]
	public Collider m_collider
	{
		get
		{
			return null;
		}
	}

	public bool IsContain
	{
		get
		{
			return default;
		}
	}

	public void OnTrigger(bool isTrigger)
	{
	}

	internal void Update()
	{
	}

	internal void setMatMetallic(float length)
	{
	}

	public void ChangeMat(Material mat, bool _isShow = false)
	{
	}

	public DartsCom()
	{
	}
}
