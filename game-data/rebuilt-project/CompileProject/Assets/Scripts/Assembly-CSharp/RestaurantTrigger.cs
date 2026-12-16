using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;
using UnityEngine.UI;

public class RestaurantTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject showImg;

	public Text textName;

	public bool isSelected;

	public UnityAction onPointerEnter;

	public UnityAction onPointerExit;

	internal void Awake()
	{
		// AUTOGEN RestaurantTrigger.Awake
		bool cVar1 = default;
		UnityEngine.Transform lVar3 = default;
		UnityEngine.GameObject pUVar4 = default;
		UnityEngine.UI.Text pUVar5 = default;
		pUVar4 = this.showImg;
		cVar1 = Cv.B((pUVar4 == null));
		if (cVar1) {
			lVar3 = this.transform;
			if (lVar3 == null) {
				throw new System.NullReferenceException();
			}
			lVar3 = lVar3.Find("moveOn");
			cVar1 = Cv.B((lVar3 != null));
			if (cVar1) {
				if (lVar3 == null) {
					throw new System.NullReferenceException();
				}
				pUVar4 = lVar3.gameObject;
				this.showImg = pUVar4;
			}
		}
		pUVar5 = this.textName;
		cVar1 = Cv.B((pUVar5 == null));
		if (cVar1) {
			lVar3 = this.transform;
			if (lVar3 == null) {
				throw new System.NullReferenceException();
			}
			lVar3 = lVar3.Find("Text");
			cVar1 = Cv.B((lVar3 != null));
			if (cVar1) {
				if (lVar3 == null) {
					throw new System.NullReferenceException();
				}
				pUVar5 = lVar3.GetComponent<UnityEngine.UI.Text>();
				this.textName = pUVar5;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void OnEnable()
	{
	}

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public RestaurantTrigger()
	{
	}
}
