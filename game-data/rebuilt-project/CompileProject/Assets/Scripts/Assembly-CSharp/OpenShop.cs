using UnityEngine;
using UnityEngine.UI;

public partial class OpenShop : MonoBehaviour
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

	// LAMBDAGEN-BEGIN
	internal void _OnWillShowPanel_b__6_2()
	{
		// AUTOGEN OpenShop._OnWillShowPanel_b__6_2
		OnLineShopSystem __this_00 = default;
		FrameWork.AudioManager __this_01 = default;
		OnlineShopPanel __this_02 = default;
		HomePage __this_03 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(__this_00 = pFVar2.GetOnLineShopSystem, __this_00 != null))) {
			__this_00.OpenOnLineShop((OnLineShopType)this.shopType);
			this.HidePanel();
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_AudioManager, __this_01 != null))) {
				__this_01.PlaySound("UI_shopOpen");
				__this_02 = this.shopPanel;
				if (__this_02 != null) {
					__this_02.RefreshTopPage();
					__this_03 = __this_02._HomePage;
					if (__this_03 != null) {
						__this_03.ShowPanel(__this_02);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
