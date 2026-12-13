using UnityEngine;
using UnityEngine.EventSystems;

public class TravelCom : MonoBehaviour
{
	public int Id;

	public TravelAgencyConfig cfg;

	public SmallGamePointerEvent onEvet;

	internal TravelPanel panelManager;

	public void InitBtn(TravelPanel _Manager, TravelAgencyConfig _cfg, int id)
	{
	}

	internal void OnClick(PointerEventData eventData)
	{
		// AUTOGEN TravelCom.OnClick
		TravelPanel __this_00 = default;
		__this_00 = this.panelManager;
		__this_00.Click(this.Id);
		return;
		// END-AUTOGEN
	}

	public void ChangeSprite(Sprite _sprite, Color _color)
	{
	}

	public TravelCom()
	{
	}
}
