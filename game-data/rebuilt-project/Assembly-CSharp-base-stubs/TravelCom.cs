using UnityEngine;
using UnityEngine.EventSystems;

public class TravelCom : MonoBehaviour
{
	public int Id;

	public TravelAgencyConfig cfg;

	public SmallGamePointerEvent onEvet;

	private TravelPanel panelManager;

	public void InitBtn(TravelPanel _Manager, TravelAgencyConfig _cfg, int id)
	{
	}

	private void OnClick(PointerEventData eventData)
	{
	}

	public void ChangeSprite(Sprite _sprite, Color _color)
	{
	}

	public TravelCom()
	{
	}
}
