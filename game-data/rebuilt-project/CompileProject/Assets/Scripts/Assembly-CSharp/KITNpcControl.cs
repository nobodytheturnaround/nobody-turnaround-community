using UnityEngine;

public class KITNpcControl : MonoBehaviour
{
	public GameObject[] Npcs;

	public Transform CHOP;

	public Transform DISH;

	public Transform SPICES;

	public Transform SAUTE;

	public Transform NPCTO;

	public void Init()
	{
	}

	internal void ResetNPC()
	{
		// AUTOGEN KITNpcControl.ResetNPC
		this.DestroyChild(this.CHOP);
		this.DestroyChild(this.DISH);
		this.DestroyChild(this.SAUTE);
		this.DestroyChild(this.SPICES);
		return;
		// END-AUTOGEN
	}

	internal void DestroyChild(Transform trans)
	{
	}

	internal void CreateNPC(Transform trans)
	{
	}

	internal void SetNpcObj(Vector3 pos, Vector3 rotate)
	{
	}

	public KITNpcControl()
	{
	}
}
