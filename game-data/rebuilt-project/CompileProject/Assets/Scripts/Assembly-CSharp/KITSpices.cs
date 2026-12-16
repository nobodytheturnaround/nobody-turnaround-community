using UnityEngine;

public class KITSpices : MonoBehaviour
{
	public int ID;

	internal bool isPlayStart;

	internal bool isPlayEnd;

	[DisplayOnly]
	public Collider m_collider;

	[SerializeField]
	internal float speed;

	public Transform spice;

	[SerializeField]
	internal GameObject shadowObj;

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

	internal void Start()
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
		// AUTOGEN KITSpices.AnimatorPlayEnd
		UnityEngine.GameObject pUVar1 = default;
		if (this.isPlayEnd == false) {
			pUVar1 = this.shadowObj;
			pUVar1.SetActive(false);
			this.isPlayStart = false;
			this.isPlayEnd = true;
		}
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void PlayUseAnimator()
	{
		// AUTOGEN KITSpices.PlayUseAnimator
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.anima;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.anima;
			if (pUVar1 != null) {
				pUVar1.Play("");
				return;
			}
		}
		// END-AUTOGEN
	}

	public bool ContainsVertexPos(Vector3 pos)
	{
		return default;
	}

	public KITSpices()
	{
	}
}
