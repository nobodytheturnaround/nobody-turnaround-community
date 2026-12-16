using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public partial class SingPicCom : MonoBehaviour
{
	public int Index;

	public int SongID;

	public Button CheckBtn;

	[HideInInspector]
	public bool IsDrag;

	[HideInInspector]
	public SingGameUIPanel UIPanel;

	internal SmallGamePointerEvent OnEvent;

	public void Init(SingGameUIPanel uipanel)
	{
	}

	public void OnClick(PointerEventData eventData)
	{
		// AUTOGEN SingPicCom.OnClick
		SingGameUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.OnClick(this.Index);
		return;
		// END-AUTOGEN
	}

	public SingPicCom()
	{
	}

	internal void _003CInit_003Eb__6_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Init_b__6_0()
	{
		// AUTOGEN SingPicCom._Init_b__6_0
		SingGameUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.OnCheck(this.Index);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
