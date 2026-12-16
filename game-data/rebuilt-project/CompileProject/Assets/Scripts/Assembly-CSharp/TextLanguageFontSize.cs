using UnityEngine;
using UnityEngine.UI;

public class TextLanguageFontSize : MonoBehaviour
{
	public int EnglistFontSize;

	internal Text text;

	internal void Awake()
	{
		// AUTOGEN TextLanguageFontSize.Awake
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Text>();
		this.text = pUVar1;
		return;
		// END-AUTOGEN
	}

	public void OnEnable()
	{
		// AUTOGEN TextLanguageFontSize.OnEnable
		bool cVar4 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		UnityEngine.UI.Text pUVar3 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		cVar4 = Cv.B((pFVar2 == null));
		if (!cVar4) {
			pFVar2 = FrameWork.GameManager.Instance;
			if (pFVar2 == null) {
				throw new System.NullReferenceException();
			}
			if (((long)pFVar2.CurLanguage == 2) && (Comma.Seq(iVar1 = (int)(this.EnglistFontSize), 0 < iVar1))) {
				pUVar3 = this.text;
				if (pUVar3 == null) {
					throw new System.NullReferenceException();
				}
				pUVar3.fontSize = iVar1;
			}
		}
		return;
		// END-AUTOGEN
	}

	public TextLanguageFontSize()
	{
	}
}
