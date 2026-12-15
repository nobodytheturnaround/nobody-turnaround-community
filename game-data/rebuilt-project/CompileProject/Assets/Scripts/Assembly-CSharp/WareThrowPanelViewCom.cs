using UnityEngine;
using UnityEngine.UI;

public class WareThrowPanelViewCom : MonoBehaviour
{
	internal Transform m_UButtonLeft_Transform;

	internal Button m_UButtonLeft_Button;

	internal Image m_UButtonLeft_Image;

	internal Transform m_UButtonRight_Transform;

	internal Button m_UButtonRight_Button;

	internal Image m_UButtonRight_Image;

	internal Transform m_UNumber_Transform;

	internal Text m_UNumber_Text;

	internal InputField m_UNumber_InputField;

	internal Transform m_UTips_Transform;

	internal Text m_UTips_Text;

	internal Transform m_UDConfirm_Transform;

	internal Button m_UDConfirm_Button;

	internal Image m_UDConfirm_Image;

	internal Transform m_UDCancel_Transform;

	internal Button m_UDCancel_Button;

	internal Image m_UDCancel_Image;

	internal Transform m_UDIcon_Transform;

	internal Image m_UDIcon_Image;

	internal Transform uiTransform;

	public Transform UButtonLeft_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UButtonLeft_Button
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UButtonLeft_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UButtonLeft_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Days/UButtonLeft");
				this.m_UButtonLeft_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UButtonLeft_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UButtonLeft_Image
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UButtonLeft_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UButtonLeft_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Days/UButtonLeft");
				this.m_UButtonLeft_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UButtonLeft_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UButtonRight_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UButtonRight_Button
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UButtonRight_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UButtonRight_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Days/UButtonRight");
				this.m_UButtonRight_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UButtonRight_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UButtonRight_Image
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UButtonRight_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UButtonRight_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Days/UButtonRight");
				this.m_UButtonRight_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UButtonRight_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UNumber_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UNumber_Text
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UNumber_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UNumber_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Days/UNumber");
				this.m_UNumber_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UNumber_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public InputField UNumber_InputField
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UNumber_InputField
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.InputField pUVar4 = default;
			pUVar4 = this.m_UNumber_InputField;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.InputField>(_target, "Days/UNumber");
				this.m_UNumber_InputField = pUVar4;
			}
			return this.m_UNumber_InputField;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UTips_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTips_Text
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UTips_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UTips_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UTips");
				this.m_UTips_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTips_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDConfirm_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDConfirm_Button
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UDConfirm_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDConfirm_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UDConfirm");
				this.m_UDConfirm_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDConfirm_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDConfirm_Image
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UDConfirm_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDConfirm_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UDConfirm");
				this.m_UDConfirm_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDConfirm_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCancel_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCancel_Button
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UDCancel_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCancel_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UDCancel");
				this.m_UDCancel_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCancel_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCancel_Image
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UDCancel_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCancel_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UDCancel");
				this.m_UDCancel_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCancel_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDIcon_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UDIcon_Image
	{
		get
		{
			// AUTOGEN WareThrowPanelViewCom.get_UDIcon_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDIcon_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "wuping/UDIcon");
				this.m_UDIcon_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDIcon_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN WareThrowPanelViewCom.Awake
		object lVar4 = default;
		string pSVar1 = default;
		UnityEngine.Transform pUVar3 = default;
		UnityEngine.GameObject pUVar5 = default;
		object pUVar6 = default;
		UnityEngine.UI.InputField pUVar7 = default;
		pUVar3 = this.transform;
		this.uiTransform = pUVar3;
		if (pUVar3 != null) {
			lVar4 = pUVar3.gameObject;
			pSVar1 = "Days/UButtonLeft";
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
					this.m_UButtonLeft_Transform = pUVar3;
					pUVar3 = this.uiTransform;
					if (pUVar3 != null) {
						pUVar5 = pUVar3.gameObject;
						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "Days/UButtonLeft");
						this.m_UButtonLeft_Button = ((UnityEngine.UI.Button)pUVar6);
						pUVar3 = this.uiTransform;
						if (pUVar3 != null) {
							pUVar5 = pUVar3.gameObject;
							pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Days/UButtonLeft");
							this.m_UButtonLeft_Image = ((UnityEngine.UI.Image)pUVar6);
							pUVar3 = this.uiTransform;
							if (pUVar3 != null) {
								lVar4 = pUVar3.gameObject;
								pSVar1 = "Days/UButtonRight";
								if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
									lVar4 = ((UnityEngine.GameObject)lVar4).transform;
									if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
										pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
										this.m_UButtonRight_Transform = pUVar3;
										pUVar3 = this.uiTransform;
										if (pUVar3 != null) {
											pUVar5 = pUVar3.gameObject;
											pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "Days/UButtonRight");
											this.m_UButtonRight_Button = ((UnityEngine.UI.Button)pUVar6);
											pUVar3 = this.uiTransform;
											if (pUVar3 != null) {
												pUVar5 = pUVar3.gameObject;
												pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Days/UButtonRight");
												this.m_UButtonRight_Image = ((UnityEngine.UI.Image)pUVar6);
												pUVar3 = this.uiTransform;
												if (pUVar3 != null) {
													lVar4 = pUVar3.gameObject;
													pSVar1 = "Days/UNumber";
													if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
														lVar4 = ((UnityEngine.GameObject)lVar4).transform;
														if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
															pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
															this.m_UNumber_Transform = pUVar3;
															pUVar3 = this.uiTransform;
															if (pUVar3 != null) {
																pUVar5 = pUVar3.gameObject;
																pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Days/UNumber");
																this.m_UNumber_Text = ((UnityEngine.UI.Text)pUVar6);
																pUVar3 = this.uiTransform;
																if (pUVar3 != null) {
																	pUVar5 = pUVar3.gameObject;
																	pUVar7 = UIFindHelper.FindDeepChild<UnityEngine.UI.InputField>(pUVar5, "Days/UNumber");
																	this.m_UNumber_InputField = pUVar7;
																	pUVar3 = this.uiTransform;
																	if (pUVar3 != null) {
																		lVar4 = pUVar3.gameObject;
																		pSVar1 = "UTips";
																		if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																			lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																			if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																				pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																				this.m_UTips_Transform = pUVar3;
																				pUVar3 = this.uiTransform;
																				if (pUVar3 != null) {
																					pUVar5 = pUVar3.gameObject;
																					pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "UTips");
																					this.m_UTips_Text = ((UnityEngine.UI.Text)pUVar6);
																					pUVar3 = this.uiTransform;
																					if (pUVar3 != null) {
																						lVar4 = pUVar3.gameObject;
																						pSVar1 = "UDConfirm";
																						if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																							lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																							if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																								pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																								this.m_UDConfirm_Transform = pUVar3;
																								pUVar3 = this.uiTransform;
																								if (pUVar3 != null) {
																									pUVar5 = pUVar3.gameObject;
																									pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "UDConfirm");
																									this.m_UDConfirm_Button = ((UnityEngine.UI.Button)pUVar6);
																									pUVar3 = this.uiTransform;
																									if (pUVar3 != null) {
																										pUVar5 = pUVar3.gameObject;
																										pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "UDConfirm");
																										this.m_UDConfirm_Image = ((UnityEngine.UI.Image)pUVar6);
																										pUVar3 = this.uiTransform;
																										if (pUVar3 != null) {
																											lVar4 = pUVar3.gameObject;
																											pSVar1 = "UDCancel";
																											if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																												lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																												if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																													pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																													this.m_UDCancel_Transform = pUVar3;
																													pUVar3 = this.uiTransform;
																													if (pUVar3 != null) {
																														pUVar5 = pUVar3.gameObject;
																														pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "UDCancel");
																														this.m_UDCancel_Button = ((UnityEngine.UI.Button)pUVar6);
																														pUVar3 = this.uiTransform;
																														if (pUVar3 != null) {
																															pUVar5 = pUVar3.gameObject;
																															pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "UDCancel");
																															this.m_UDCancel_Image = ((UnityEngine.UI.Image)pUVar6);
																															pUVar3 = this.uiTransform;
																															if (pUVar3 != null) {
																																lVar4 = pUVar3.gameObject;
																																pSVar1 = "wuping/UDIcon";
																																if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																	lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																	if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																		pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																		this.m_UDIcon_Transform = pUVar3;
																																		pUVar3 = this.uiTransform;
																																		if (pUVar3 != null) {
																																			pUVar5 = pUVar3.gameObject;
																																			pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "wuping/UDIcon");
																																			this.m_UDIcon_Image = ((UnityEngine.UI.Image)pUVar6);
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
		// END-AUTOGEN
	}

	public WareThrowPanelViewCom()
	{
	}
}
