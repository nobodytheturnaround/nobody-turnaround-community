using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class BaccaraSelectPosTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public BaccaratPanel baccara;

	public GameObject TipsObj;

	public Text text;

	public string content;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	internal void OnDisable()
	{
		// AUTOGEN BaccaraSelectPosTrigger.OnDisable
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.TipsObj;
		cVar2 = Cv.B((pUVar1 == null));
		if (!cVar2) {
			pUVar1 = this.TipsObj;
			pUVar1.SetActive(false);
		}
		return;
		// END-AUTOGEN
	}

	public void OnPointerExit(PointerEventData eventData)
	{
		// AUTOGEN BaccaraSelectPosTrigger.OnPointerExit
		bool cVar3 = default;
		object lVar5 = default;
		BaccaratPanel pBVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.TipsObj;
		if (pUVar1 != null) {
			cVar3 = Cv.B(pUVar1.activeSelf);
			if (cVar3) {
				pUVar1 = this.TipsObj;
				if (pUVar1 == null) {
					throw new System.NullReferenceException();
				}
				pUVar1.SetActive(false);
			}
			pBVar2 = this.baccara;
			if (pBVar2 != null) {
				if (!Cv.Z(pBVar2._curstate)) {
					return;
				}
				lVar5 = this.transform;
				if ((!Cv.Z(((UnityEngine.Transform)lVar5))) && (Comma.Seq(lVar5 = ((UnityEngine.Transform)lVar5).Find("get"), !Cv.Z(((UnityEngine.Transform)lVar5))))) {
					lVar5 = ((UnityEngine.Transform)lVar5).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
						((UnityEngine.GameObject)lVar5).SetActive(false);
						return;
					}
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public BaccaraSelectPosTrigger()
	{
	}
}
