using UnityEngine;
using UnityEngine.UI;

public class ReorganizePanelViewCom : MonoBehaviour
{
	internal Transform m_UDConfirm_Transform;

	internal Button m_UDConfirm_Button;

	internal Image m_UDConfirm_Image;

	internal Transform m_UDCancel_Transform;

	internal Button m_UDCancel_Button;

	internal Image m_UDCancel_Image;

	internal Transform m_UDIcon_Transform;

	internal Image m_UDIcon_Image;

	internal Transform m_UDuring_Transform;

	internal Text m_UDuring_Text;

	internal Transform m_UGarbage_Transform;

	internal Text m_UGarbage_Text;

	internal Transform uiTransform;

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
			// AUTOGEN ReorganizePanelViewCom.get_UDConfirm_Button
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
			// AUTOGEN ReorganizePanelViewCom.get_UDConfirm_Image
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
			// AUTOGEN ReorganizePanelViewCom.get_UDCancel_Button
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
			// AUTOGEN ReorganizePanelViewCom.get_UDCancel_Image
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
			// AUTOGEN ReorganizePanelViewCom.get_UDIcon_Image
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

	public Transform UDuring_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDuring_Text
	{
		get
		{
			// AUTOGEN ReorganizePanelViewCom.get_UDuring_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UDuring_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UDuring");
				this.m_UDuring_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDuring_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGarbage_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UGarbage_Text
	{
		get
		{
			// AUTOGEN ReorganizePanelViewCom.get_UGarbage_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UGarbage_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UGarbage");
				this.m_UGarbage_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UGarbage_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN ReorganizePanelViewCom.Awake
		object lVar4 = default;
		string pSVar1 = default;
		UnityEngine.Transform pUVar3 = default;
		UnityEngine.GameObject pUVar5 = default;
		object pUVar6 = default;
		pUVar3 = this.transform;
		this.uiTransform = pUVar3;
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
																pUVar3 = this.uiTransform;
																if (pUVar3 != null) {
																	lVar4 = pUVar3.gameObject;
																	pSVar1 = "UDuring";
																	if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																		lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																		if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																			pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																			this.m_UDuring_Transform = pUVar3;
																			pUVar3 = this.uiTransform;
																			if (pUVar3 != null) {
																				pUVar5 = pUVar3.gameObject;
																				pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "UDuring");
																				this.m_UDuring_Text = ((UnityEngine.UI.Text)pUVar6);
																				pUVar3 = this.uiTransform;
																				if (pUVar3 != null) {
																					lVar4 = pUVar3.gameObject;
																					pSVar1 = "UGarbage";
																					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
																						lVar4 = ((UnityEngine.GameObject)lVar4).transform;
																						if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
																							pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
																							this.m_UGarbage_Transform = pUVar3;
																							pUVar3 = this.uiTransform;
																							if (pUVar3 != null) {
																								pUVar5 = pUVar3.gameObject;
																								pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "UGarbage");
																								this.m_UGarbage_Text = ((UnityEngine.UI.Text)pUVar6);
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
		// END-AUTOGEN
	}

	public ReorganizePanelViewCom()
	{
	}
}
