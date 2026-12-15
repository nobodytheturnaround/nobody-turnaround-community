using UnityEngine;
using UnityEngine.UI;

public class OpenShop : MonoBehaviour
{
	public Toggle fuzhuangTo;

	public Toggle shumaTo;

	public Button openShopBtn;

	internal string shopName;

	internal OnLineShopType shopType;

	internal OnlineShopPanel shopPanel;

	internal void OnWillShowPanel()
	{
	}

	public void ShowPanel(OnlineShopPanel _shopPanel)
	{
		// AUTOGEN OpenShop.ShowPanel
		UnityEngine.GameObject lVar2 = default;
		this.shopPanel = _shopPanel;
		this.OnWillShowPanel();
		lVar2 = this.gameObject;
		lVar2.SetActive(true);
		return;
		// END-AUTOGEN
	}

	internal void obf13_1()
	{
	}

	public void HidePanel()
	{
	}

	public OpenShop()
	{
	}

	internal void _003COnWillShowPanel_003Eb__6_0(bool v)
	{
	}

	internal void _003COnWillShowPanel_003Eb__6_1(bool v)
	{
	}

	internal void _003COnWillShowPanel_003Eb__6_2()
	{
	}
}
