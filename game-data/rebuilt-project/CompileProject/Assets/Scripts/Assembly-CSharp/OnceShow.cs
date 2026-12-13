using UnityEngine;

public class OnceShow : MonoBehaviour
{
	public string Flag;

	internal void OnEnable()
	{
		// AUTOGEN OnceShow.OnEnable
		int iVar2 = default;
		UnityEngine.GameObject obj = default;
		string pSVar1 = default;
		pSVar1 = this.Flag;
		iVar2 = (int)(UnityEngine.PlayerPrefs.GetInt(pSVar1));
		if ((long)iVar2 == 1) {
			obj = this.gameObject;
			Extension.SetVisable(obj, Cv.B(false));
			return;
		}
		UnityEngine.PlayerPrefs.SetInt(this.Flag, 1);
		UnityEngine.PlayerPrefs.Save();
		return;
		// END-AUTOGEN
	}

	public OnceShow()
	{
	}
}
