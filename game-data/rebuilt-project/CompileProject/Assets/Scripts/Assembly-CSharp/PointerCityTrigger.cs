using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;
using UnityEngine.UI;

public class PointerCityTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler, IPointerClickHandler
{
	public PlayerMapType _curMapType;

	public UnityAction ClickAction;

	internal Image frame;

	internal Image icon;

	internal GameObject arrow;

	internal void Awake()
	{
		// AUTOGEN PointerCityTrigger.Awake
		UnityEngine.Transform lVar3 = default;
		UnityEngine.UI.Image pUVar1 = default;
		UnityEngine.GameObject pUVar4 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Image>();
		this.frame = pUVar1;
		lVar3 = this.transform;
		if (lVar3 != null) {
			lVar3 = lVar3.parent;
			if (lVar3 != null) {
				lVar3 = lVar3.Find("Name/Image");
				if (lVar3 != null) {
					pUVar1 = lVar3.GetComponent<UnityEngine.UI.Image>();
					this.icon = pUVar1;
					lVar3 = this.transform;
					if (lVar3 != null) {
						lVar3 = lVar3.parent;
						if (lVar3 != null) {
							lVar3 = lVar3.Find("arrow");
							if (lVar3 != null) {
								pUVar4 = lVar3.gameObject;
								this.arrow = pUVar4;
								return;
							}
						}
					}
				}
			}
		}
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

	public void OnPointerClick(PointerEventData eventData)
	{
	}

	public PointerCityTrigger()
	{
	}
}
