using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public partial class SurfDaoBanPanel : MonoBehaviour
{
	public Transform[] targetTrans;

	public SmallGamePointerEvent OnEvent;

	public Button exitBtn;

	public Transform targetTran;

	internal int count;

	internal void Start()
	{
	}

	public void ResetUI()
	{
	}

	internal void OnEnter(PointerEventData eventData)
	{
	}

	public SurfDaoBanPanel()
	{
	}

	internal void _003CStart_003Eb__4_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__4_0()
	{
		// AUTOGEN SurfDaoBanPanel._Start_b__4_0
		UnityEngine.GameObject lVar2 = default;
		this.ResetUI();
		lVar2 = this.gameObject;
		lVar2.SetActive(false);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
