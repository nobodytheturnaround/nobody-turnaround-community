using UnityEngine;
using UnityEngine.UI;

public class GasStationPanelViewCom : MonoBehaviour
{
	internal Transform m_UMyMoney_Transform;

	internal Text m_UMyMoney_Text;

	internal Transform m_UOilPrice_Transform;

	internal Text m_UOilPrice_Text;

	internal Transform m_UDConsumeMoney_Transform;

	internal Text m_UDConsumeMoney_Text;

	internal Transform m_UOilQuantity_Transform;

	internal Text m_UOilQuantity_Text;

	internal Transform m_UDCloseBtn_Transform;

	internal Button m_UDCloseBtn_Button;

	internal Image m_UDCloseBtn_Image;

	internal Transform uiTransform;

	public Transform UMyMoney_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UMyMoney_Text
	{
		get
		{
			// AUTOGEN GasStationPanelViewCom.get_UMyMoney_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UMyMoney_Text;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Bg/PersonalMoney/UMyMoney");
				this.m_UMyMoney_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UMyMoney_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UOilPrice_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UOilPrice_Text
	{
		get
		{
			// AUTOGEN GasStationPanelViewCom.get_UOilPrice_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UOilPrice_Text;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Bg/OilPrice/UOilPrice");
				this.m_UOilPrice_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UOilPrice_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDConsumeMoney_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDConsumeMoney_Text
	{
		get
		{
			// AUTOGEN GasStationPanelViewCom.get_UDConsumeMoney_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDConsumeMoney_Text;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Bg/Money/UDConsumeMoney");
				this.m_UDConsumeMoney_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDConsumeMoney_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UOilQuantity_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UOilQuantity_Text
	{
		get
		{
			// AUTOGEN GasStationPanelViewCom.get_UOilQuantity_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UOilQuantity_Text;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Bg/Oil/UOilQuantity");
				this.m_UOilQuantity_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UOilQuantity_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCloseBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCloseBtn_Button
	{
		get
		{
			// AUTOGEN GasStationPanelViewCom.get_UDCloseBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCloseBtn_Button;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Bg/UDCloseBtn");
				this.m_UDCloseBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCloseBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCloseBtn_Image
	{
		get
		{
			// AUTOGEN GasStationPanelViewCom.get_UDCloseBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCloseBtn_Image;
			cVar2 = Cv.B((pUVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Bg/UDCloseBtn");
				this.m_UDCloseBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCloseBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN GasStationPanelViewCom.Awake
		object lVar4 = default;
		string pSVar1 = default;
		UnityEngine.Transform pUVar3 = default;
		UnityEngine.GameObject pUVar5 = default;
		object pUVar6 = default;
		pUVar3 = this.transform;
		this.uiTransform = pUVar3;
		if (pUVar3 != null) {
			lVar4 = pUVar3.gameObject;
			pSVar1 = "Bg/PersonalMoney/UMyMoney";
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
					this.m_UMyMoney_Transform = pUVar3;
					pUVar3 = this.uiTransform;
					if (pUVar3 != null) {
						pUVar5 = pUVar3.gameObject;
						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Bg/PersonalMoney/UMyMoney");
						this.m_UMyMoney_Text = ((UnityEngine.UI.Text)pUVar6);
						pUVar3 = this.uiTransform;
						if (pUVar3 != null) {
							lVar4 = pUVar3.gameObject;
							pSVar1 = "Bg/OilPrice/UOilPrice";
							if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
								lVar4 = ((UnityEngine.GameObject)lVar4).transform;
								if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
									pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
									this.m_UOilPrice_Transform = pUVar3;
									pUVar3 = this.uiTransform;
									if (pUVar3 != null) {
										pUVar5 = pUVar3.gameObject;
										pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Bg/OilPrice/UOilPrice");
										this.m_UOilPrice_Text = ((UnityEngine.UI.Text)pUVar6);
										pUVar3 = this.uiTransform;
										if (pUVar3 != null) {
											lVar4 = pUVar3.gameObject;
											pSVar1 = "Bg/Money/UDConsumeMoney";
											if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
												lVar4 = ((UnityEngine.GameObject)lVar4).transform;
												if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
													pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
													this.m_UDConsumeMoney_Transform = pUVar3;
													pUVar3 = this.uiTransform;
													if (pUVar3 != null) {
														pUVar5 = pUVar3.gameObject;
														pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Bg/Money/UDConsumeMoney");
														this.m_UDConsumeMoney_Text = ((UnityEngine.UI.Text)pUVar6);
														pUVar3 = this.uiTransform;
														if (pUVar3 != null) {
															lVar4 = pUVar3.gameObject;
															pSVar1 = "Bg/Oil/UOilQuantity";
															if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																	pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																	this.m_UOilQuantity_Transform = pUVar3;
																	pUVar3 = this.uiTransform;
																	if (pUVar3 != null) {
																		pUVar5 = pUVar3.gameObject;
																		pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Bg/Oil/UOilQuantity");
																		this.m_UOilQuantity_Text = ((UnityEngine.UI.Text)pUVar6);
																		pUVar3 = this.uiTransform;
																		if (pUVar3 != null) {
																			lVar4 = pUVar3.gameObject;
																			pSVar1 = "Bg/UDCloseBtn";
																			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																					this.m_UDCloseBtn_Transform = pUVar3;
																					pUVar3 = this.uiTransform;
																					if (pUVar3 != null) {
																						pUVar5 = pUVar3.gameObject;
																						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "Bg/UDCloseBtn");
																						this.m_UDCloseBtn_Button = ((UnityEngine.UI.Button)pUVar6);
																						pUVar3 = this.uiTransform;
																						if (pUVar3 != null) {
																							pUVar5 = pUVar3.gameObject;
																							pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Bg/UDCloseBtn");
																							this.m_UDCloseBtn_Image = ((UnityEngine.UI.Image)pUVar6);
																							return;
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public GasStationPanelViewCom()
	{
	}
}
