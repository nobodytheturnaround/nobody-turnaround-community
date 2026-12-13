using UnityEngine;

public class KITSpiceSpoon : MonoBehaviour
{
	internal bool isPlayStart;

	internal bool isPlayEnd;

	public Vector3 startAngel;

	[HideInInspector]
	public float speed;

	public KITSpicesCtrl m_ctrl;

	internal void Start()
	{
		// AUTOGEN KITSpiceSpoon.Start
		this.isPlayStart = false;
		this.isPlayEnd = false;
		return;
		// END-AUTOGEN
	}

	public void AnimatorPlayStart()
	{
		// AUTOGEN KITSpiceSpoon.AnimatorPlayStart
		if (this.isPlayStart == false) {
			this.isPlayStart = true;
			this.isPlayEnd = false;
		}
		return;
		// END-AUTOGEN
	}

	public void AnimatorPlayEnd()
	{
		// AUTOGEN KITSpiceSpoon.AnimatorPlayEnd
		if (this.isPlayEnd == false) {
			this.isPlayStart = false;
			this.isPlayEnd = true;
		}
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN KITSpiceSpoon.Update
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void BasisSpeed()
	{
	}

	public void MaxSpeed()
	{
	}

	public void StopMove()
	{
	}

	public void ContinueMove()
	{
	}

	internal void StartMoveOver()
	{
	}

	internal void EndMoveOver()
	{
	}

	public KITSpiceSpoon()
	{
	}
}
