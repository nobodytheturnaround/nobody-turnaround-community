using SmallGame;
using UnityEngine;

public class DartsCom : MonoBehaviour
{
	public int Point;

	[SerializeField]
	private DartState com;

	private bool iscontain;

	private bool isShow;

	private int minMet;

	private int maxMet;

	private float nowtime;

	private float tempotime;

	private bool isLoading;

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

	private void Update()
	{
	}

	private void setMatMetallic(float length)
	{
	}

	public void ChangeMat(Material mat, bool _isShow = false)
	{
	}

	public DartsCom()
	{
	}
}
