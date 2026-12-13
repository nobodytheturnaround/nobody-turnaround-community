using UnityEngine;
using UnityEngine.EventSystems;

public class ScrollViewContent : MonoBehaviour, IPointerClickHandler, IEventSystemHandler
{
	public SnapScrollRect snapScroll;

	public int numItems;

	public void OnPointerClick(PointerEventData ped)
	{
	}

	public ScrollViewContent()
	{
	}
}
