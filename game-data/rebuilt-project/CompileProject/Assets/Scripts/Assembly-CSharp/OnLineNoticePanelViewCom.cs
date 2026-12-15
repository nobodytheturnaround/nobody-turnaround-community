using UnityEngine;
using UnityEngine.UI;

public class OnLineNoticePanelViewCom : MonoBehaviour
{
	internal Transform m_UTContent_Transform;

	internal Text m_UTContent_Text;

	internal Transform m_UNoButton_Transform;

	internal Button m_UNoButton_Button;

	internal Image m_UNoButton_Image;

	internal Transform m_UYesButton_Transform;

	internal Button m_UYesButton_Button;

	internal Image m_UYesButton_Image;

	internal Transform uiTransform;

	public Transform UTContent_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTContent_Text
	{
		get
		{
			// AUTOGEN OnLineNoticePanelViewCom.get_UTContent_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			object pUVar5 = default;
			pUVar1 = this.m_UTContent_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Bg01/UTContent");
				this.m_UTContent_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTContent_Text;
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
			// AUTOGEN OnLineNoticePanelViewCom.get_UNoButton_Button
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Bg01/Layout/UNoButton");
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
			// AUTOGEN OnLineNoticePanelViewCom.get_UNoButton_Image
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Bg01/Layout/UNoButton");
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
			// AUTOGEN OnLineNoticePanelViewCom.get_UYesButton_Button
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Bg01/Layout/UYesButton");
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
			// AUTOGEN OnLineNoticePanelViewCom.get_UYesButton_Image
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Bg01/Layout/UYesButton");
				this.m_UYesButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UYesButton_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN OnLineNoticePanelViewCom.Awake
		object lVar4 = default;
		string pSVar1 = default;
		UnityEngine.Transform pUVar3 = default;
		UnityEngine.GameObject pUVar5 = default;
		object pUVar6 = default;
		pUVar3 = this.transform;
		this.uiTransform = pUVar3;
		if (pUVar3 != null) {
			lVar4 = pUVar3.gameObject;
			pSVar1 = "Bg01/UTContent";
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				lVar4 = ((UnityEngine.GameObject)lVar4).transform;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
					this.m_UTContent_Transform = pUVar3;
					pUVar3 = this.uiTransform;
					if (pUVar3 != null) {
						pUVar5 = pUVar3.gameObject;
						pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(pUVar5, "Bg01/UTContent");
						this.m_UTContent_Text = ((UnityEngine.UI.Text)pUVar6);
						pUVar3 = this.uiTransform;
						if (pUVar3 != null) {
							lVar4 = pUVar3.gameObject;
							pSVar1 = "Bg01/Layout/UNoButton";
							if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
								lVar4 = ((UnityEngine.GameObject)lVar4).transform;
								if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
									pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
									this.m_UNoButton_Transform = pUVar3;
									pUVar3 = this.uiTransform;
									if (pUVar3 != null) {
										pUVar5 = pUVar3.gameObject;
										pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "Bg01/Layout/UNoButton");
										this.m_UNoButton_Button = ((UnityEngine.UI.Button)pUVar6);
										pUVar3 = this.uiTransform;
										if (pUVar3 != null) {
											pUVar5 = pUVar3.gameObject;
											pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Bg01/Layout/UNoButton");
											this.m_UNoButton_Image = ((UnityEngine.UI.Image)pUVar6);
											pUVar3 = this.uiTransform;
											if (pUVar3 != null) {
												lVar4 = pUVar3.gameObject;
												pSVar1 = "Bg01/Layout/UYesButton";
												if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
													lVar4 = ((UnityEngine.GameObject)lVar4).transform;
													if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
														pUVar3 = ((UnityEngine.Transform)lVar4).Find(pSVar1);
														this.m_UYesButton_Transform = pUVar3;
														pUVar3 = this.uiTransform;
														if (pUVar3 != null) {
															pUVar5 = pUVar3.gameObject;
															pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(pUVar5, "Bg01/Layout/UYesButton");
															this.m_UYesButton_Button = ((UnityEngine.UI.Button)pUVar6);
															pUVar3 = this.uiTransform;
															if (pUVar3 != null) {
																pUVar5 = pUVar3.gameObject;
																pUVar6 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(pUVar5, "Bg01/Layout/UYesButton");
																this.m_UYesButton_Image = ((UnityEngine.UI.Image)pUVar6);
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
		// END-AUTOGEN
	}

	public OnLineNoticePanelViewCom()
	{
	}
}
