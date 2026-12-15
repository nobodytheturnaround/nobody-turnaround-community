using UnityEngine;
using UnityEngine.UI;

public class UCEmployeeJiangjinViewCom : MonoBehaviour
{
	internal Transform m_UEmotionChange_Transform;

	internal Text m_UEmotionChange_Text;

	internal Transform m_UInputText_Transform;

	internal Text m_UInputText_Text;

	internal Transform m_UReduceBtn_Transform;

	internal Button m_UReduceBtn_Button;

	internal Image m_UReduceBtn_Image;

	internal Transform m_UAddBtn_Transform;

	internal Button m_UAddBtn_Button;

	internal Image m_UAddBtn_Image;

	internal Transform m_UNoButton_Transform;

	internal Button m_UNoButton_Button;

	internal Image m_UNoButton_Image;

	internal Transform m_UYesButton_Transform;

	internal Button m_UYesButton_Button;

	internal Image m_UYesButton_Image;

	internal Transform m_UJiangJinChange_Transform;

	internal Text m_UJiangJinChange_Text;

	internal Transform uiTransform;

	public Transform UEmotionChange_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UEmotionChange_Text
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UEmotionChange_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UEmotionChange_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UEmotionChange");
				this.m_UEmotionChange_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEmotionChange_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UInputText_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UInputText_Text
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UInputText_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UInputText_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UInputText");
				this.m_UInputText_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UInputText_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UReduceBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UReduceBtn_Button
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UReduceBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UReduceBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Image/UReduceBtn");
				this.m_UReduceBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UReduceBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UReduceBtn_Image
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UReduceBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UReduceBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UReduceBtn");
				this.m_UReduceBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UReduceBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UAddBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UAddBtn_Button
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UAddBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UAddBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Image/UAddBtn");
				this.m_UAddBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UAddBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UAddBtn_Image
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UAddBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UAddBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UAddBtn");
				this.m_UAddBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UAddBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UNoButton_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UNoButton_Button
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UNoButton_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UNoButton_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UNoButton");
				this.m_UNoButton_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UNoButton_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UNoButton_Image
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UNoButton_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UNoButton_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UNoButton");
				this.m_UNoButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UNoButton_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UYesButton_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UYesButton_Button
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UYesButton_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UYesButton_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UYesButton");
				this.m_UYesButton_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UYesButton_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UYesButton_Image
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UYesButton_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UYesButton_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UYesButton");
				this.m_UYesButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UYesButton_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UJiangJinChange_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UJiangJinChange_Text
	{
		get
		{
			// AUTOGEN UCEmployeeJiangjinViewCom.get_UJiangJinChange_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UJiangJinChange_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UJiangJinChange");
				this.m_UJiangJinChange_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UJiangJinChange_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN UCEmployeeJiangjinViewCom.Awake
		object lVar4 = default;
		string pSVar1 = default;
		UnityEngine.Transform pUVar3 = default;
		UnityEngine.GameObject pUVar5 = default;
		object pUVar6 = default;
		pUVar3 = this.transform;
		this.uiTransform = pUVar3;
		if (pUVar3 != null) {
			lVar4 = pUVar3.gameObject;
			pSVar1 = "UEmotionChange";
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
					this.m_UEmotionChange_Transform = pUVar3;
					pUVar3 = this.uiTransform;
					if (pUVar3 != null) {
						pUVar5 = pUVar3.gameObject;
						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "UEmotionChange");
						this.m_UEmotionChange_Text = ((UnityEngine.UI.Text)pUVar6);
						pUVar3 = this.uiTransform;
						if (pUVar3 != null) {
							lVar4 = pUVar3.gameObject;
							pSVar1 = "Image/UInputText";
							if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
								lVar4 = ((UnityEngine.GameObject)lVar4).transform;
								if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
									pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
									this.m_UInputText_Transform = pUVar3;
									pUVar3 = this.uiTransform;
									if (pUVar3 != null) {
										pUVar5 = pUVar3.gameObject;
										pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Image/UInputText");
										this.m_UInputText_Text = ((UnityEngine.UI.Text)pUVar6);
										pUVar3 = this.uiTransform;
										if (pUVar3 != null) {
											lVar4 = pUVar3.gameObject;
											pSVar1 = "Image/UReduceBtn";
											if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
												lVar4 = ((UnityEngine.GameObject)lVar4).transform;
												if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
													pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
													this.m_UReduceBtn_Transform = pUVar3;
													pUVar3 = this.uiTransform;
													if (pUVar3 != null) {
														pUVar5 = pUVar3.gameObject;
														pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "Image/UReduceBtn");
														this.m_UReduceBtn_Button = ((UnityEngine.UI.Button)pUVar6);
														pUVar3 = this.uiTransform;
														if (pUVar3 != null) {
															pUVar5 = pUVar3.gameObject;
															pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Image/UReduceBtn");
															this.m_UReduceBtn_Image = ((UnityEngine.UI.Image)pUVar6);
															pUVar3 = this.uiTransform;
															if (pUVar3 != null) {
																lVar4 = pUVar3.gameObject;
																pSVar1 = "Image/UAddBtn";
																if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																	lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																	if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																		pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																		this.m_UAddBtn_Transform = pUVar3;
																		pUVar3 = this.uiTransform;
																		if (pUVar3 != null) {
																			pUVar5 = pUVar3.gameObject;
																			pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "Image/UAddBtn");
																			this.m_UAddBtn_Button = ((UnityEngine.UI.Button)pUVar6);
																			pUVar3 = this.uiTransform;
																			if (pUVar3 != null) {
																				pUVar5 = pUVar3.gameObject;
																				pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Image/UAddBtn");
																				this.m_UAddBtn_Image = ((UnityEngine.UI.Image)pUVar6);
																				pUVar3 = this.uiTransform;
																				if (pUVar3 != null) {
																					lVar4 = pUVar3.gameObject;
																					pSVar1 = "UNoButton";
																					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																						lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																						if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																							pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																							this.m_UNoButton_Transform = pUVar3;
																							pUVar3 = this.uiTransform;
																							if (pUVar3 != null) {
																								pUVar5 = pUVar3.gameObject;
																								pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "UNoButton");
																								this.m_UNoButton_Button = ((UnityEngine.UI.Button)pUVar6);
																								pUVar3 = this.uiTransform;
																								if (pUVar3 != null) {
																									pUVar5 = pUVar3.gameObject;
																									pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "UNoButton");
																									this.m_UNoButton_Image = ((UnityEngine.UI.Image)pUVar6);
																									pUVar3 = this.uiTransform;
																									if (pUVar3 != null) {
																										lVar4 = pUVar3.gameObject;
																										pSVar1 = "UYesButton";
																										if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																											lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																											if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																												pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																												this.m_UYesButton_Transform = pUVar3;
																												pUVar3 = this.uiTransform;
																												if (pUVar3 != null) {
																													pUVar5 = pUVar3.gameObject;
																													pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "UYesButton");
																													this.m_UYesButton_Button = ((UnityEngine.UI.Button)pUVar6);
																													pUVar3 = this.uiTransform;
																													if (pUVar3 != null) {
																														pUVar5 = pUVar3.gameObject;
																														pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "UYesButton");
																														this.m_UYesButton_Image = ((UnityEngine.UI.Image)pUVar6);
																														pUVar3 = this.uiTransform;
																														if (pUVar3 != null) {
																															lVar4 = pUVar3.gameObject;
																															pSVar1 = "UJiangJinChange";
																															if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																																lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																																if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																																	pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																																	this.m_UJiangJinChange_Transform = pUVar3;
																																	pUVar3 = this.uiTransform;
																																	if (pUVar3 != null) {
																																		pUVar5 = pUVar3.gameObject;
																																		pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "UJiangJinChange");
																																		this.m_UJiangJinChange_Text = ((UnityEngine.UI.Text)pUVar6);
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
		// END-AUTOGEN
	}

	public UCEmployeeJiangjinViewCom()
	{
	}
}
