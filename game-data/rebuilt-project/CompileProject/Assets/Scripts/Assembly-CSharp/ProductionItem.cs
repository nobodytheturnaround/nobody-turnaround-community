using UnityEngine;
using UnityEngine.UI;

public class ProductionItem : MonoBehaviour
{

	public MaskableGraphic[] graphicArray;

	public bool isXiaoShi;

	[HideInInspector]
	public bool isStart;

	internal void Start()
	{
	}

	public void EnableAnim()
	{
	}

	internal void OnDisable()
	{
		// AUTOGEN ProductionItem.OnDisable
		this.isStart = false;
		return;
		// END-AUTOGEN
	}

	public ProductionItem()
	{
	}
}
