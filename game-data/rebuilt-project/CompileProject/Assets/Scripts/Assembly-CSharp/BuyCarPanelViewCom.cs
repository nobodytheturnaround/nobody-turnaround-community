using UnityEngine;
using UnityEngine.UI;

public class BuyCarPanelViewCom : MonoBehaviour
{
	internal Transform m_UDCarIcon_Transform;

	internal Image m_UDCarIcon_Image;

	internal Transform m_UBuyFlag_Transform;

	internal Image m_UBuyFlag_Image;

	internal Transform m_UDCarName_Transform;

	internal Text m_UDCarName_Text;

	internal Transform m_UDCarDesc_Transform;

	internal Text m_UDCarDesc_Text;

	internal Transform m_UDCarPrice_Transform;

	internal Text m_UDCarPrice_Text;

	internal Transform m_UDCarpurchase_Transform;

	internal Text m_UDCarpurchase_Text;

	internal Transform m_UDCarInsureFees_Transform;

	internal Text m_UDCarInsureFees_Text;

	internal Transform m_UTotalPrice_Transform;

	internal Text m_UTotalPrice_Text;

	internal Transform m_UBuyButton_Transform;

	internal Button m_UBuyButton_Button;

	internal Image m_UBuyButton_Image;

	internal Transform m_UDCloseBtn_Transform;

	internal Button m_UDCloseBtn_Button;

	internal Image m_UDCloseBtn_Image;

	internal Transform uiTransform;

	public Transform UDCarIcon_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UDCarIcon_Image
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UDCarIcon_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCarIcon_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UDCarIcon");
				this.m_UDCarIcon_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCarIcon_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBuyFlag_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UBuyFlag_Image
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UBuyFlag_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UBuyFlag_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UDCarIcon/UBuyFlag");
				this.m_UBuyFlag_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBuyFlag_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCarName_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDCarName_Text
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UDCarName_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCarName_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UDCarName");
				this.m_UDCarName_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDCarName_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCarDesc_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDCarDesc_Text
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UDCarDesc_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCarDesc_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UDCarDesc");
				this.m_UDCarDesc_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDCarDesc_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCarPrice_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDCarPrice_Text
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UDCarPrice_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCarPrice_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UDCarPrice");
				this.m_UDCarPrice_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDCarPrice_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCarpurchase_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDCarpurchase_Text
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UDCarpurchase_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCarpurchase_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UDCarpurchase");
				this.m_UDCarpurchase_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDCarpurchase_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCarInsureFees_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDCarInsureFees_Text
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UDCarInsureFees_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCarInsureFees_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UDCarInsureFees");
				this.m_UDCarInsureFees_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDCarInsureFees_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UTotalPrice_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTotalPrice_Text
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UTotalPrice_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UTotalPrice_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UTotalPrice");
				this.m_UTotalPrice_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTotalPrice_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBuyButton_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UBuyButton_Button
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UBuyButton_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UBuyButton_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Image/UBuyButton");
				this.m_UBuyButton_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UBuyButton_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBuyButton_Image
	{
		get
		{
			// AUTOGEN BuyCarPanelViewCom.get_UBuyButton_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UBuyButton_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UBuyButton");
				this.m_UBuyButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBuyButton_Image;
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
			// AUTOGEN BuyCarPanelViewCom.get_UDCloseBtn_Button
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UDCloseBtn");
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
			// AUTOGEN BuyCarPanelViewCom.get_UDCloseBtn_Image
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UDCloseBtn");
				this.m_UDCloseBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCloseBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN BuyCarPanelViewCom.Awake
		object lVar4 = default;
		string pSVar1 = default;
		UnityEngine.Transform pUVar3 = default;
		UnityEngine.GameObject pUVar5 = default;
		object pUVar6 = default;
		pUVar3 = this.transform;
		this.uiTransform = pUVar3;
		if (pUVar3 != null) {
			lVar4 = pUVar3.gameObject;
			pSVar1 = "Image/UDCarIcon";
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
					this.m_UDCarIcon_Transform = pUVar3;
					pUVar3 = this.uiTransform;
					if (pUVar3 != null) {
						pUVar5 = pUVar3.gameObject;
						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Image/UDCarIcon");
						this.m_UDCarIcon_Image = ((UnityEngine.UI.Image)pUVar6);
						pUVar3 = this.uiTransform;
						if (pUVar3 != null) {
							lVar4 = pUVar3.gameObject;
							pSVar1 = "Image/UDCarIcon/UBuyFlag";
							if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
								lVar4 = ((UnityEngine.GameObject)lVar4).transform;
								if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
									pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
									this.m_UBuyFlag_Transform = pUVar3;
									pUVar3 = this.uiTransform;
									if (pUVar3 != null) {
										pUVar5 = pUVar3.gameObject;
										pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Image/UDCarIcon/UBuyFlag");
										this.m_UBuyFlag_Image = ((UnityEngine.UI.Image)pUVar6);
										pUVar3 = this.uiTransform;
										if (pUVar3 != null) {
											lVar4 = pUVar3.gameObject;
											pSVar1 = "Image/UDCarName";
											if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
												lVar4 = ((UnityEngine.GameObject)lVar4).transform;
												if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
													pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
													this.m_UDCarName_Transform = pUVar3;
													pUVar3 = this.uiTransform;
													if (pUVar3 != null) {
														pUVar5 = pUVar3.gameObject;
														pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Image/UDCarName");
														this.m_UDCarName_Text = ((UnityEngine.UI.Text)pUVar6);
														pUVar3 = this.uiTransform;
														if (pUVar3 != null) {
															lVar4 = pUVar3.gameObject;
															pSVar1 = "Image/UDCarDesc";
															if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																	pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																	this.m_UDCarDesc_Transform = pUVar3;
																	pUVar3 = this.uiTransform;
																	if (pUVar3 != null) {
																		pUVar5 = pUVar3.gameObject;
																		pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Image/UDCarDesc");
																		this.m_UDCarDesc_Text = ((UnityEngine.UI.Text)pUVar6);
																		pUVar3 = this.uiTransform;
																		if (pUVar3 != null) {
																			lVar4 = pUVar3.gameObject;
																			pSVar1 = "Image/UDCarPrice";
																			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																					this.m_UDCarPrice_Transform = pUVar3;
																					pUVar3 = this.uiTransform;
																					if (pUVar3 != null) {
																						pUVar5 = pUVar3.gameObject;
																						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Image/UDCarPrice");
																						this.m_UDCarPrice_Text = ((UnityEngine.UI.Text)pUVar6);
																						pUVar3 = this.uiTransform;
																						if (pUVar3 != null) {
																							lVar4 = pUVar3.gameObject;
																							pSVar1 = "Image/UDCarpurchase";
																							if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																								lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																								if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																									pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																									this.m_UDCarpurchase_Transform = pUVar3;
																									pUVar3 = this.uiTransform;
																									if (pUVar3 != null) {
																										pUVar5 = pUVar3.gameObject;
																										pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Image/UDCarpurchase");
																										this.m_UDCarpurchase_Text = ((UnityEngine.UI.Text)pUVar6);
																										pUVar3 = this.uiTransform;
																										if (pUVar3 != null) {
																											lVar4 = pUVar3.gameObject;
																											pSVar1 = "Image/UDCarInsureFees";
																											if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																												lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																												if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																													pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																													this.m_UDCarInsureFees_Transform = pUVar3;
																													pUVar3 = this.uiTransform;
																													if (pUVar3 != null) {
																														pUVar5 = pUVar3.gameObject;
																														pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Image/UDCarInsureFees");
																														this.m_UDCarInsureFees_Text = ((UnityEngine.UI.Text)pUVar6);
																														pUVar3 = this.uiTransform;
																														if (pUVar3 != null) {
																															lVar4 = pUVar3.gameObject;
																															pSVar1 = "Image/UTotalPrice";
																															if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																	pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																	this.m_UTotalPrice_Transform = pUVar3;
																																	pUVar3 = this.uiTransform;
																																	if (pUVar3 != null) {
																																		pUVar5 = pUVar3.gameObject;
																																		pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Image/UTotalPrice");
																																		this.m_UTotalPrice_Text = ((UnityEngine.UI.Text)pUVar6);
																																		pUVar3 = this.uiTransform;
																																		if (pUVar3 != null) {
																																			lVar4 = pUVar3.gameObject;
																																			pSVar1 = "Image/UBuyButton";
																																			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																					this.m_UBuyButton_Transform = pUVar3;
																																					pUVar3 = this.uiTransform;
																																					if (pUVar3 != null) {
																																						pUVar5 = pUVar3.gameObject;
																																						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "Image/UBuyButton");
																																						this.m_UBuyButton_Button = ((UnityEngine.UI.Button)pUVar6);
																																						pUVar3 = this.uiTransform;
																																						if (pUVar3 != null) {
																																							pUVar5 = pUVar3.gameObject;
																																							pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Image/UBuyButton");
																																							this.m_UBuyButton_Image = ((UnityEngine.UI.Image)pUVar6);
																																							pUVar3 = this.uiTransform;
																																							if (pUVar3 != null) {
																																								lVar4 = pUVar3.gameObject;
																																								pSVar1 = "UDCloseBtn";
																																								if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																									lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																									if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																										pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																										this.m_UDCloseBtn_Transform = pUVar3;
																																										pUVar3 = this.uiTransform;
																																										if (pUVar3 != null) {
																																											pUVar5 = pUVar3.gameObject;
																																											pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "UDCloseBtn");
																																											this.m_UDCloseBtn_Button = ((UnityEngine.UI.Button)pUVar6);
																																											pUVar3 = this.uiTransform;
																																											if (pUVar3 != null) {
																																												pUVar5 = pUVar3.gameObject;
																																												pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "UDCloseBtn");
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

	public BuyCarPanelViewCom()
	{
	}
}
