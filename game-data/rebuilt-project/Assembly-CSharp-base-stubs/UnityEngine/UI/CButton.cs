using UnityEngine.EventSystems;

namespace UnityEngine.UI
{
	public class CButton : Button, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
	{
		private ButtonClickedEvent onEnter__BackingField;

		private ButtonClickedEvent onExit__BackingField;

		[SerializeField]
		public ButtonClickedEvent onEnter
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		[SerializeField]
		public ButtonClickedEvent onExit
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		public CButton()
		{
		}

		public override void OnPointerEnter(PointerEventData eventData)
		{
		}

		public override void OnPointerExit(PointerEventData eventData)
		{
		}
	}
}
