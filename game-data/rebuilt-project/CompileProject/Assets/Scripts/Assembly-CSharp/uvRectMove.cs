using UnityEngine;
using UnityEngine.UI;

public class uvRectMove : MonoBehaviour
{
	public float speed;

	internal RawImage img;

	internal void Start()
	{
		// AUTOGEN uvRectMove.Start
		UnityEngine.GameObject lVar2 = default;
		UnityEngine.UI.RawImage pUVar3 = default;
		lVar2 = this.gameObject;
		pUVar3 = lVar2.GetComponent<UnityEngine.UI.RawImage>();
		this.img = pUVar3;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public uvRectMove()
	{
	}
}
