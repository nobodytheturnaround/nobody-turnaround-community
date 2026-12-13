using UnityEngine;

public class SmallGameMouseFollow : MonoBehaviour
{
	internal Camera UICamera;

	public Vector2 curPos;

	[DisplayOnly]
	public bool isUpdate;

	internal void OnMouseFollow()
	{
	}

	internal void Update()
	{
		// AUTOGEN SmallGameMouseFollow.Update
		if (this.isUpdate == false) {
			return;
		}
		this.OnMouseFollow();
		return;
		// END-AUTOGEN
	}

	public SmallGameMouseFollow()
	{
	}
}
