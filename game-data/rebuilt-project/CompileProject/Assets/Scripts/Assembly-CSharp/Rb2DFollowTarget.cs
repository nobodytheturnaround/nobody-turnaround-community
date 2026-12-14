using UnityEngine;

public class Rb2DFollowTarget : MonoBehaviour
{
	public Transform target;

	internal Rigidbody2D rb;

	internal void Start()
	{
		// AUTOGEN Rb2DFollowTarget.Start
		UnityEngine.Rigidbody2D pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.Rigidbody2D>();
		this.rb = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal void FixedUpdate()
	{
	}

	public Rb2DFollowTarget()
	{
	}
}
