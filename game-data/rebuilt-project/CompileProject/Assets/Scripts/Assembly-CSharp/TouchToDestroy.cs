using UnityEngine;

public class TouchToDestroy : MonoBehaviour
{
	public Collider EndCollider;

	public Collider[] EndColliders;

	internal bool isTrue;

	internal void Start()
	{
		// AUTOGEN TouchToDestroy.Start
		this.isTrue = true;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN TouchToDestroy.Update
		if (this.isTrue == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public TouchToDestroy()
	{
	}
}
