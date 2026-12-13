using UnityEngine;

public class RZWeldCom : MonoBehaviour
{
	[DisplayOnly]
	public bool isShow;

	[DisplayOnly]
	public bool isActive;

	public int GetScore;

	[DisplayOnly]
	private Collider m_collider;

	public Transform m_transform;

	public MeshRenderer m_renderer;

	[DisplayOnly]
	public float matValue;

	private float showFixedTimeStep;

	public bool isNotShow
	{
		get
		{
			return default;
		}
	}

	public bool isStop
	{
		get
		{
			return default;
		}
	}

	public void Init()
	{
	}

	public void OnActive(float time, float scale)
	{
	}

	public void OnContinue()
	{
	}

	public void OnStop()
	{
	}

	public Vector3[] BoxColliderVertexPositions(BoxCollider boxcollider)
	{
		return null;
	}

	public void SetScore()
	{
	}

	public void OnClick()
	{
	}

	public RZWeldCom()
	{
	}
}
