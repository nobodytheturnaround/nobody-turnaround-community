using UnityEngine;
using UnityEngine.UI;

public class KITChopUITipsFoodText : MonoBehaviour
{
	[DisplayOnly]
	public int ID;

	public Image bg_image;

	public Text name_text;

	public GameObject active_obj;

	public void Init(Sprite _bg, string name, int _id)
	{
		// AUTOGEN KITChopUITipsFoodText.Init
		UnityEngine.GameObject lVar5 = default;
		UnityEngine.UI.Image pUVar1 = default;
		UnityEngine.UI.Text pUVar2 = default;
		UnityEngine.GameObject pUVar3 = default;
		this.ID = _id;
		pUVar1 = this.bg_image;
		if (pUVar1 != null) {
			pUVar1.sprite = _bg;
			pUVar2 = this.name_text;
			if (pUVar2 != null) {
				lVar5 = pUVar2.gameObject;
				if (lVar5 != null) {
					lVar5.SetActive(true);
					pUVar2 = this.name_text;
					if (pUVar2 != null) {
						pUVar2.text = name;
						pUVar3 = this.active_obj;
						if (pUVar3 != null) {
							pUVar3.SetActive(false);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void SetActiveToTrue(Color color)
	{
	}

	public KITChopUITipsFoodText()
	{
	}
}
