using UnityEngine;
using UnityEngine.UI;

public class OnLineSetPricePanelViewCom : MonoBehaviour
{
	internal Transform m_UItemName_Transform;

	internal Text m_UItemName_Text;

	internal Transform m_USlider_Transform;

	internal Slider m_USlider_Slider;

	internal Transform m_USliderValue_Transform;

	internal Text m_USliderValue_Text;

	internal Transform m_UDConfirmBtn_Transform;

	internal Button m_UDConfirmBtn_Button;

	internal Image m_UDConfirmBtn_Image;

	internal Transform m_UDCancelBtn_Transform;

	internal Button m_UDCancelBtn_Button;

	internal Image m_UDCancelBtn_Image;

	internal Transform m_UIcon_Transform;

	internal Image m_UIcon_Image;

	internal Transform m_UTradePrice_Transform;

	internal Text m_UTradePrice_Text;

	internal Transform m_UYuGuText_Transform;

	internal Text m_UYuGuText_Text;

	internal Transform m_UGuidancePrice_Transform;

	internal Text m_UGuidancePrice_Text;

	internal Transform uiTransform;

	public Transform UItemName_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UItemName_Text
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UItemName_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UItemName_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/UItemName");
				this.m_UItemName_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UItemName_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform USlider_Transform
	{
		get
		{
			return null;
		}
	}

	public Slider USlider_Slider
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_USlider_Slider
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Slider pUVar4 = default;
			pUVar4 = this.m_USlider_Slider;
			cVar1 = Cv.B((pUVar4 == null));
			if (cVar1) {
				pUVar3 = this.uiTransform;
				cVar1 = Cv.B((pUVar3 == null));
				if (cVar1) {
					pUVar3 = this.transform;
					this.uiTransform = pUVar3;
				}
				pUVar3 = this.uiTransform;
				_target = pUVar3.gameObject;
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Slider>(_target, "BG/ProgressBar/USlider");
				this.m_USlider_Slider = pUVar4;
			}
			return this.m_USlider_Slider;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform USliderValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text USliderValue_Text
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_USliderValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_USliderValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/ProgressBar/USlider/Handle Slide Area/Handle/Tips/USliderValue");
				this.m_USliderValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_USliderValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDConfirmBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDConfirmBtn_Button
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UDConfirmBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDConfirmBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "BG/UDConfirmBtn");
				this.m_UDConfirmBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDConfirmBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDConfirmBtn_Image
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UDConfirmBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDConfirmBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "BG/UDConfirmBtn");
				this.m_UDConfirmBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDConfirmBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCancelBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCancelBtn_Button
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UDCancelBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCancelBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "BG/UDCancelBtn");
				this.m_UDCancelBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCancelBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCancelBtn_Image
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UDCancelBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCancelBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "BG/UDCancelBtn");
				this.m_UDCancelBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCancelBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UIcon_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UIcon_Image
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UIcon_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UIcon_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "BG/UIcon");
				this.m_UIcon_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UIcon_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UTradePrice_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTradePrice_Text
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UTradePrice_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UTradePrice_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/sellPrice (1)/UTradePrice");
				this.m_UTradePrice_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTradePrice_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UYuGuText_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UYuGuText_Text
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UYuGuText_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UYuGuText_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/UYuGuText");
				this.m_UYuGuText_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UYuGuText_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGuidancePrice_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UGuidancePrice_Text
	{
		get
		{
			// AUTOGEN OnLineSetPricePanelViewCom.get_UGuidancePrice_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UGuidancePrice_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/sellPrice (3)/UGuidancePrice");
				this.m_UGuidancePrice_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UGuidancePrice_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN OnLineSetPricePanelViewCom.Awake
		object lVar4 = default;
		string pSVar1 = default;
		UnityEngine.Transform pUVar3 = default;
		UnityEngine.GameObject pUVar5 = default;
		object pUVar6 = default;
		UnityEngine.UI.Slider pUVar7 = default;
		pUVar3 = this.transform;
		this.uiTransform = pUVar3;
		if (pUVar3 != null) {
			lVar4 = pUVar3.gameObject;
			pSVar1 = "BG/UItemName";
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
					this.m_UItemName_Transform = pUVar3;
					pUVar3 = this.uiTransform;
					if (pUVar3 != null) {
						pUVar5 = pUVar3.gameObject;
						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/UItemName");
						this.m_UItemName_Text = ((UnityEngine.UI.Text)pUVar6);
						pUVar3 = this.uiTransform;
						if (pUVar3 != null) {
							lVar4 = pUVar3.gameObject;
							pSVar1 = "BG/ProgressBar/USlider";
							if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
								lVar4 = ((UnityEngine.GameObject)lVar4).transform;
								if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
									pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
									this.m_USlider_Transform = pUVar3;
									pUVar3 = this.uiTransform;
									if (pUVar3 != null) {
										pUVar5 = pUVar3.gameObject;
										pUVar7 = UIFindHelper.FindDeepChild<UnityEngine.UI.Slider>(pUVar5, "BG/ProgressBar/USlider");
										this.m_USlider_Slider = pUVar7;
										pUVar3 = this.uiTransform;
										if (pUVar3 != null) {
											lVar4 = pUVar3.gameObject;
											pSVar1 = "BG/ProgressBar/USlider/Handle Slide Area/Handle/Tips/USliderValue";
											if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
												lVar4 = ((UnityEngine.GameObject)lVar4).transform;
												if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
													pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
													this.m_USliderValue_Transform = pUVar3;
													pUVar3 = this.uiTransform;
													if (pUVar3 != null) {
														pUVar5 = pUVar3.gameObject;
														pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/ProgressBar/USlider/Handle Slide Area/Handle/Tips/USliderValue");
														this.m_USliderValue_Text = ((UnityEngine.UI.Text)pUVar6);
														pUVar3 = this.uiTransform;
														if (pUVar3 != null) {
															lVar4 = pUVar3.gameObject;
															pSVar1 = "BG/UDConfirmBtn";
															if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																	pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																	this.m_UDConfirmBtn_Transform = pUVar3;
																	pUVar3 = this.uiTransform;
																	if (pUVar3 != null) {
																		pUVar5 = pUVar3.gameObject;
																		pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "BG/UDConfirmBtn");
																		this.m_UDConfirmBtn_Button = ((UnityEngine.UI.Button)pUVar6);
																		pUVar3 = this.uiTransform;
																		if (pUVar3 != null) {
																			pUVar5 = pUVar3.gameObject;
																			pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "BG/UDConfirmBtn");
																			this.m_UDConfirmBtn_Image = ((UnityEngine.UI.Image)pUVar6);
																			pUVar3 = this.uiTransform;
																			if (pUVar3 != null) {
																				lVar4 = pUVar3.gameObject;
																				pSVar1 = "BG/UDCancelBtn";
																				if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																					lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																					if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																						pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																						this.m_UDCancelBtn_Transform = pUVar3;
																						pUVar3 = this.uiTransform;
																						if (pUVar3 != null) {
																							pUVar5 = pUVar3.gameObject;
																							pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "BG/UDCancelBtn");
																							this.m_UDCancelBtn_Button = ((UnityEngine.UI.Button)pUVar6);
																							pUVar3 = this.uiTransform;
																							if (pUVar3 != null) {
																								pUVar5 = pUVar3.gameObject;
																								pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "BG/UDCancelBtn");
																								this.m_UDCancelBtn_Image = ((UnityEngine.UI.Image)pUVar6);
																								pUVar3 = this.uiTransform;
																								if (pUVar3 != null) {
																									lVar4 = pUVar3.gameObject;
																									pSVar1 = "BG/UIcon";
																									if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																										lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																										if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																											pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																											this.m_UIcon_Transform = pUVar3;
																											pUVar3 = this.uiTransform;
																											if (pUVar3 != null) {
																												pUVar5 = pUVar3.gameObject;
																												pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "BG/UIcon");
																												this.m_UIcon_Image = ((UnityEngine.UI.Image)pUVar6);
																												pUVar3 = this.uiTransform;
																												if (pUVar3 != null) {
																													lVar4 = pUVar3.gameObject;
																													pSVar1 = "BG/sellPrice (1)/UTradePrice";
																													if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																														lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																														if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																															pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																															this.m_UTradePrice_Transform = pUVar3;
																															pUVar3 = this.uiTransform;
																															if (pUVar3 != null) {
																																pUVar5 = pUVar3.gameObject;
																																pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/sellPrice (1)/UTradePrice");
																																this.m_UTradePrice_Text = ((UnityEngine.UI.Text)pUVar6);
																																pUVar3 = this.uiTransform;
																																if (pUVar3 != null) {
																																	lVar4 = pUVar3.gameObject;
																																	pSVar1 = "BG/UYuGuText";
																																	if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																		lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																		if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																			pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																			this.m_UYuGuText_Transform = pUVar3;
																																			pUVar3 = this.uiTransform;
																																			if (pUVar3 != null) {
																																				pUVar5 = pUVar3.gameObject;
																																				pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/UYuGuText");
																																				this.m_UYuGuText_Text = ((UnityEngine.UI.Text)pUVar6);
																																				pUVar3 = this.uiTransform;
																																				if (pUVar3 != null) {
																																					lVar4 = pUVar3.gameObject;
																																					pSVar1 = "BG/sellPrice (3)/UGuidancePrice";
																																					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																						lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																						if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																							pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																							this.m_UGuidancePrice_Transform = pUVar3;
																																							pUVar3 = this.uiTransform;
																																							if (pUVar3 != null) {
																																								pUVar5 = pUVar3.gameObject;
																																								pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/sellPrice (3)/UGuidancePrice");
																																								this.m_UGuidancePrice_Text = ((UnityEngine.UI.Text)pUVar6);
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
		// END-AUTOGEN
	}

	public OnLineSetPricePanelViewCom()
	{
	}
}
