using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class SingPicCom : MonoBehaviour
{
	public int Index;

	public int SongID;

	public Button CheckBtn;

	[HideInInspector]
	public bool IsDrag;

	[HideInInspector]
	public SingGameUIPanel UIPanel;

	private SmallGamePointerEvent OnEvent;

	public void Init(SingGameUIPanel uipanel)
	{
	}

	public void OnClick(PointerEventData eventData)
	{
	}

	public SingPicCom()
	{
	}

	private void _003CInit_003Eb__6_0()
	{
	}
}
