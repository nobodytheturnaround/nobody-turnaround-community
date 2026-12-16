using TMPro;
using UnityEngine;

public class TextMeshLanguage : MonoBehaviour
{
	internal string originalStr;

	internal TextMesh text;

	internal TextMeshProUGUI textpro;

	internal bool isTMPUI;

	internal void Awake()
	{
		// AUTOGEN TextMeshLanguage.Awake
		bool cVar1 = default;
		string pSVar5 = default;
		TMPro.TextMeshProUGUI pTVar3 = default;
		UnityEngine.TextMesh pUVar2 = default;
		pUVar2 = this.GetComponent<UnityEngine.TextMesh>();
		this.text = pUVar2;
		pTVar3 = this.GetComponent<TMPro.TextMeshProUGUI>();
		this.textpro = pTVar3;
		pUVar2 = this.text;
		cVar1 = Cv.B((pUVar2 != null));
		if (cVar1) {
			this.isTMPUI = true;
			pUVar2 = this.text;
			if (pUVar2 == null) {
				throw new System.NullReferenceException();
			}
			pSVar5 = pUVar2.text;
			this.originalStr = pSVar5;
		}
		pTVar3 = this.textpro;
		cVar1 = Cv.B((pTVar3 != null));
		if (cVar1) {
			this.isTMPUI = false;
			pTVar3 = this.textpro;
			if (pTVar3 == null) {
				throw new System.NullReferenceException();
			}
			pSVar5 = pTVar3.text;
			this.originalStr = pSVar5;
		}
		return;
		// END-AUTOGEN
	}

	public void OnEnable()
	{
	}

	public TextMeshLanguage()
	{
	}
}
