using UnityEngine;

public class KITSpices : MonoBehaviour
{
	public int ID;

	private bool isPlayStart;

	private bool isPlayEnd;

	[DisplayOnly]
	public Collider m_collider;

	[SerializeField]
	private float speed;

	public Transform spice;

	[SerializeField]
	private GameObject shadowObj;

	[DisplayOnly]
	public Animator anima;

	[DisplayOnly]
	public Vector3 startPos;

	[DisplayOnly]
	public Vector3 endPos;

	[DisplayOnly]
	public KITSpicesCtrl m_parent;

	[DisplayOnly]
	public Material m_material;

	private void Start()
	{
	}

	public void Init(Transform end, KITSpicesCtrl spicesctrl)
	{
	}

	public void AnimatorPlayStart(Material mat)
	{
	}

	public void AnimatorPlayEnd()
	{
	}

	private void Update()
	{
	}

	public void PlayUseAnimator()
	{
	}

	public bool ContainsVertexPos(Vector3 pos)
	{
		return default;
	}

	public KITSpices()
	{
	}
}
