using UnityEngine;

public class smallRainCheck : MonoBehaviour
{
	public GameObject rainEffect;

	public void Awake()
	{
		// AUTOGEN smallRainCheck.Awake
		UnityEngine.Transform lVar2 = default;
		UnityEngine.GameObject pUVar3 = default;
		lVar2 = this.transform;
		if (lVar2 != null) {
			lVar2 = lVar2.Find("rain_1");
			if (lVar2 != null) {
				pUVar3 = lVar2.gameObject;
				this.rainEffect = pUVar3;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public smallRainCheck()
	{
	}
}
