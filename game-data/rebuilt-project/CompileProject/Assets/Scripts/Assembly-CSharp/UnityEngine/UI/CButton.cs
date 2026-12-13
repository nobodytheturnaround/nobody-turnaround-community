using UnityEngine.EventSystems;

namespace UnityEngine.UI
{
	public class CButton : Button, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
	{
		internal ButtonClickedEvent onEnter__BackingField;

		internal ButtonClickedEvent onExit__BackingField;

		[SerializeField]
		public ButtonClickedEvent onEnter
		{
			get
			{
				// AUTOGEN UnityEngine.UI.CButton.get_onEnter
			return this.onEnter;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN UnityEngine.UI.CButton.set_onEnter
			this.onEnter = value;
			return;
				// END-AUTOGEN
			}
		}

		[SerializeField]
		public ButtonClickedEvent onExit
		{
			get
			{
				// AUTOGEN UnityEngine.UI.CButton.get_onExit
			return this.onExit;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN UnityEngine.UI.CButton.set_onExit
			this.onExit = value;
			return;
				// END-AUTOGEN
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
