using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class storySelectTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler, IPointerClickHandler
{
	public StoryPanel story;

	public Text text;

	public GameObject lockobj;

	public GameObject PointObj;

	internal bool _islock;

	public int selectindex;

	internal bool _isselect;

	public bool isLock
	{
		get
		{
			// AUTOGEN storySelectTrigger.get_isLock
			return this._islock;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public bool isSelect
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void OnPointerClick(PointerEventData eventData)
	{
	}

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public storySelectTrigger()
	{
	}
}
