using UnityEngine;
using UnityEngine.UI;

public class GeneralUIGuide : MonoBehaviour
{
	public Button Lbtn;

	public Button Rbtn;

	public Text text;

	public Image m_img;

	public Sprite[] nextimg;

	internal int index;

	public int max;

	internal void Start()
	{
	}

	internal void Jugde()
	{
		// AUTOGEN GeneralUIGuide.Jugde
		int iVar1 = default;
		int iVar2 = default;
		UnityEngine.GameObject lVar5 = default;
		UnityEngine.UI.Button pUVar3 = default;
		pUVar3 = this.Lbtn;
		if (pUVar3 != null) {
			lVar5 = pUVar3.gameObject;
			iVar1 = (int)(this.index);
			if (lVar5 != null) {
				lVar5.SetActive(Cv.B((long)iVar1 != 1));
				pUVar3 = this.Rbtn;
				if (pUVar3 != null) {
					lVar5 = pUVar3.gameObject;
					iVar1 = (int)(this.index);
					iVar2 = (int)(this.max);
					if (lVar5 != null) {
						lVar5.SetActive(Cv.B(iVar1 != iVar2));
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void AddButton()
	{
	}

	internal void SubButton()
	{
	}

	public GeneralUIGuide()
	{
	}
}
