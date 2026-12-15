using UnityEngine;
using UnityEngine.UI;

public class BingXiangItem : MonoBehaviour
{
	public Image selectBox;

	public Image icon;

	public Text expireText;

	internal CookFood food;

	internal SpriteLoader spriteLoader;

	public CookFood Food
	{
		get
		{
			// AUTOGEN BingXiangItem.get_Food
			return this.food;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void Init(SpriteLoader sl)
	{
		// AUTOGEN BingXiangItem.Init
		this.spriteLoader = sl;
		return;
		// END-AUTOGEN
	}

	public void SetData(CookFood cf)
	{
		// AUTOGEN BingXiangItem.SetData
		this.food = cf;
		this.ShowData();
		return;
		// END-AUTOGEN
	}

	public void OnSelected(bool select)
	{
		// AUTOGEN BingXiangItem.OnSelected
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.selectBox;
		if (this.food == null) {
			if (pUVar1 != null) {
				lVar3 = pUVar1.gameObject;
				if (lVar3 != null) {
					lVar3.SetActive(false);
					return;
				}
			}
		} else
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(Cv.B(select));
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowData()
	{
	}

	public BingXiangItem()
	{
	}
}
