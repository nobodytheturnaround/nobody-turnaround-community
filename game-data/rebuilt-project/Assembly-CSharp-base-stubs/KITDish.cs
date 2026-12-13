using UnityEngine;

public class KITDish : MonoBehaviour
{
	private bool isPlayStart;

	private bool isPlayEnd;

	private bool isPlayVin;

	[DisplayOnly]
	public Vector3 startPos;

	[DisplayOnly]
	public Vector3 endPos;

	[DisplayOnly]
	public Vector3 vinPos;

	public float speed;

	[HideInInspector]
	public KITDishCtrl m_parent;

	public GameObject cleaningCloth;

	private Animator m_animator;

	private void Start()
	{
	}

	public void Init(Vector3 end, Vector3 vin, KITDishCtrl dishctrl)
	{
	}

	public void AnimatorPlayStart()
	{
	}

	public void AnimatorPlayEnd()
	{
	}

	private void Update()
	{
	}

	public void AniamtorStartEnd()
	{
	}

	public void OnAnimatorStart(string animName)
	{
	}

	public void OnAnimatorBackRun(string animName)
	{
	}

	public void AnimatorVin()
	{
	}

	public KITDish()
	{
	}
}
