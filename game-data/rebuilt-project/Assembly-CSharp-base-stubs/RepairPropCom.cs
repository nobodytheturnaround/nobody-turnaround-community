using UnityEngine;

public class RepairPropCom : MonoBehaviour
{
	[HideInInspector]
	public MeshRenderer m_mesh;

	public RepairState State;

	[HideInInspector]
	public float progress;

	private bool isUpdate;

	private float speed;

	public bool ShowUI;

	public Vector2 hideAngle;

	public void Init()
	{
	}

	private void FixedUpdate()
	{
	}

	private void Loading()
	{
	}

	private void Over()
	{
	}

	public void Show(bool isShow)
	{
	}

	public RepairPropCom()
	{
	}
}
