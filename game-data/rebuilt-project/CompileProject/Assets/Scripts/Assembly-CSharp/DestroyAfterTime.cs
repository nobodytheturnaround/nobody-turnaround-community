using UnityEngine;

public class DestroyAfterTime : MonoBehaviour
{
	public float time;

	internal void Start()
	{
		// AUTOGEN DestroyAfterTime.Start
		float fVar1 = default;
		UnityEngine.GameObject uVar3 = default;
		uVar3 = this.gameObject;
		fVar1 = (float)(this.time);
		UnityEngine.Object.Destroy(uVar3);
		return;
		// END-AUTOGEN
	}

	public DestroyAfterTime()
	{
	}
}
