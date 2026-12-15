using UnityEngine;
using UnityEngine.UI;

public class OnLinegetMoneyViewCom : MonoBehaviour
{
	internal Transform m_UTitleTips_Transform;

	internal Text m_UTitleTips_Text;

	internal Transform m_UDConfirmBtn_Transform;

	internal Button m_UDConfirmBtn_Button;

	internal Image m_UDConfirmBtn_Image;

	internal Transform m_UDCancelBtn_Transform;

	internal Button m_UDCancelBtn_Button;

	internal Image m_UDCancelBtn_Image;

	internal Transform m_UYuEText_Transform;

	internal Text m_UYuEText_Text;

	internal Transform m_UGetAllBtn_Transform;

	internal Button m_UGetAllBtn_Button;

	internal Text m_UGetAllBtn_Text;

	internal Transform m_UInputMoney_Transform;

	internal Text m_UInputMoney_Text;

	internal InputField m_UInputMoney_InputField;

	internal Transform m_UDTiXianBtn_Transform;

	internal Button m_UDTiXianBtn_Button;

	internal Image m_UDTiXianBtn_Image;

	internal Transform m_UDCunRuBtn_Transform;

	internal Button m_UDCunRuBtn_Button;

	internal Image m_UDCunRuBtn_Image;

	internal Transform uiTransform;

	public Transform UTitleTips_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTitleTips_Text
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UTitleTips_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UTitleTips_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/UTitleTips");
				this.m_UTitleTips_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTitleTips_Text;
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
			// AUTOGEN OnLinegetMoneyViewCom.get_UDConfirmBtn_Button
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
			// AUTOGEN OnLinegetMoneyViewCom.get_UDConfirmBtn_Image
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
			// AUTOGEN OnLinegetMoneyViewCom.get_UDCancelBtn_Button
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
			// AUTOGEN OnLinegetMoneyViewCom.get_UDCancelBtn_Image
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

	public Transform UYuEText_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UYuEText_Text
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UYuEText_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UYuEText_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/UYuEText");
				this.m_UYuEText_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UYuEText_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGetAllBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UGetAllBtn_Button
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UGetAllBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UGetAllBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "BG/UYuEText/UGetAllBtn");
				this.m_UGetAllBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UGetAllBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Text UGetAllBtn_Text
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UGetAllBtn_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UGetAllBtn_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/UYuEText/UGetAllBtn");
				this.m_UGetAllBtn_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UGetAllBtn_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UInputMoney_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UInputMoney_Text
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UInputMoney_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UInputMoney_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "BG/UInputMoney");
				this.m_UInputMoney_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UInputMoney_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public InputField UInputMoney_InputField
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UInputMoney_InputField
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.InputField pUVar4 = default;
			pUVar4 = this.m_UInputMoney_InputField;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.InputField>(_target, "BG/UInputMoney");
				this.m_UInputMoney_InputField = pUVar4;
			}
			return this.m_UInputMoney_InputField;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDTiXianBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDTiXianBtn_Button
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UDTiXianBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDTiXianBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "BG/UDTiXianBtn");
				this.m_UDTiXianBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDTiXianBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDTiXianBtn_Image
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UDTiXianBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDTiXianBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "BG/UDTiXianBtn");
				this.m_UDTiXianBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDTiXianBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCunRuBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCunRuBtn_Button
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UDCunRuBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCunRuBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "BG/UDCunRuBtn");
				this.m_UDCunRuBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCunRuBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCunRuBtn_Image
	{
		get
		{
			// AUTOGEN OnLinegetMoneyViewCom.get_UDCunRuBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDCunRuBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "BG/UDCunRuBtn");
				this.m_UDCunRuBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCunRuBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN OnLinegetMoneyViewCom.Awake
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
			pSVar1 = "BG/UTitleTips";
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
					this.m_UTitleTips_Transform = pUVar3;
					pUVar3 = this.uiTransform;
					if (pUVar3 != null) {
						pUVar5 = pUVar3.gameObject;
						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/UTitleTips");
						this.m_UTitleTips_Text = ((UnityEngine.UI.Text)pUVar6);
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
																	pSVar1 = "BG/UYuEText";
																	if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																		lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																		if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																			pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																			this.m_UYuEText_Transform = pUVar3;
																			pUVar3 = this.uiTransform;
																			if (pUVar3 != null) {
																				pUVar5 = pUVar3.gameObject;
																				pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/UYuEText");
																				this.m_UYuEText_Text = ((UnityEngine.UI.Text)pUVar6);
																				pUVar3 = this.uiTransform;
																				if (pUVar3 != null) {
																					lVar4 = pUVar3.gameObject;
																					pSVar1 = "BG/UYuEText/UGetAllBtn";
																					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																						lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																						if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																							pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																							this.m_UGetAllBtn_Transform = pUVar3;
																							pUVar3 = this.uiTransform;
																							if (pUVar3 != null) {
																								pUVar5 = pUVar3.gameObject;
																								pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "BG/UYuEText/UGetAllBtn");
																								this.m_UGetAllBtn_Button = ((UnityEngine.UI.Button)pUVar6);
																								pUVar3 = this.uiTransform;
																								if (pUVar3 != null) {
																									pUVar5 = pUVar3.gameObject;
																									pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/UYuEText/UGetAllBtn");
																									this.m_UGetAllBtn_Text = ((UnityEngine.UI.Text)pUVar6);
																									pUVar3 = this.uiTransform;
																									if (pUVar3 != null) {
																										lVar4 = pUVar3.gameObject;
																										pSVar1 = "BG/UInputMoney";
																										if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																											lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																											if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																												pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																												this.m_UInputMoney_Transform = pUVar3;
																												pUVar3 = this.uiTransform;
																												if (pUVar3 != null) {
																													pUVar5 = pUVar3.gameObject;
																													pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "BG/UInputMoney");
																													this.m_UInputMoney_Text = ((UnityEngine.UI.Text)pUVar6);
																													pUVar3 = this.uiTransform;
																													if (pUVar3 != null) {
																														pUVar5 = pUVar3.gameObject;
																														pUVar7 = UIFindHelper.FindDeepChild<UnityEngine.UI.InputField>(pUVar5, "BG/UInputMoney");
																														this.m_UInputMoney_InputField = pUVar7;
																														pUVar3 = this.uiTransform;
																														if (pUVar3 != null) {
																															lVar4 = pUVar3.gameObject;
																															pSVar1 = "BG/UDTiXianBtn";
																															if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																	pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																	this.m_UDTiXianBtn_Transform = pUVar3;
																																	pUVar3 = this.uiTransform;
																																	if (pUVar3 != null) {
																																		pUVar5 = pUVar3.gameObject;
																																		pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "BG/UDTiXianBtn");
																																		this.m_UDTiXianBtn_Button = ((UnityEngine.UI.Button)pUVar6);
																																		pUVar3 = this.uiTransform;
																																		if (pUVar3 != null) {
																																			pUVar5 = pUVar3.gameObject;
																																			pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "BG/UDTiXianBtn");
																																			this.m_UDTiXianBtn_Image = ((UnityEngine.UI.Image)pUVar6);
																																			pUVar3 = this.uiTransform;
																																			if (pUVar3 != null) {
																																				lVar4 = pUVar3.gameObject;
																																				pSVar1 = "BG/UDCunRuBtn";
																																				if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																					lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																					if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																						pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																						this.m_UDCunRuBtn_Transform = pUVar3;
																																						pUVar3 = this.uiTransform;
																																						if (pUVar3 != null) {
																																							pUVar5 = pUVar3.gameObject;
																																							pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "BG/UDCunRuBtn");
																																							this.m_UDCunRuBtn_Button = ((UnityEngine.UI.Button)pUVar6);
																																							pUVar3 = this.uiTransform;
																																							if (pUVar3 != null) {
																																								pUVar5 = pUVar3.gameObject;
																																								pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "BG/UDCunRuBtn");
																																								this.m_UDCunRuBtn_Image = ((UnityEngine.UI.Image)pUVar6);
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

	public OnLinegetMoneyViewCom()
	{
	}
}
