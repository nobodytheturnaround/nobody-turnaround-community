using UnityEngine;

public class KITDish : MonoBehaviour
{
	internal bool isPlayStart;

	internal bool isPlayEnd;

	internal bool isPlayVin;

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

	internal Animator m_animator;

	internal void Start()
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

	internal void Update()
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
		// AUTOGEN KITDish.AnimatorVin
		if (this.isPlayVin == false) {
			this.isPlayEnd = false;
			this.isPlayVin = true;
			this.isPlayStart = false;
		}
		return;
		// END-AUTOGEN
	}

	public KITDish()
	{
	}
}
