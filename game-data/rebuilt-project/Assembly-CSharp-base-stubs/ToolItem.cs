using UnityEngine;
using UnityEngine.UI;

public class ToolItem : MonoBehaviour
{
	public GameObject go;

	public Image icon;

	public Image xuanze;

	public Text price;

	public Text number;

	public Transform senior;

	public int itemid;

	public int id;

	public float weight;

	public float parameter;

	public bool isDrag;

	public bool isBag;

	public HomeLockerPanel.ToolItemState state;

	public SmallGamePointerEvent onEvent;

	public ToolItem()
	{
	}
}
