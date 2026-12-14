using UnityEngine;
using UnityEngine.UI;

public class MuiscPlayPanelViewCom : MonoBehaviour
{
	internal Transform m_UWarning_Transform;

	internal Text m_UWarning_Text;

	internal Transform m_UToggleParent_Transform;

	internal Transform m_UToggle4_Transform;

	internal Image m_UToggle4_Image;

	internal CustomEventTrigger m_UToggle4_CustomEventTrigger;

	internal Transform m_UText4_Transform;

	internal Text m_UText4_Text;

	internal Transform m_UToggle2_Transform;

	internal Image m_UToggle2_Image;

	internal CustomEventTrigger m_UToggle2_CustomEventTrigger;

	internal Transform m_UText2_Transform;

	internal Text m_UText2_Text;

	internal Transform m_UToggle1_Transform;

	internal Image m_UToggle1_Image;

	internal CustomEventTrigger m_UToggle1_CustomEventTrigger;

	internal Transform m_UText1_Transform;

	internal Text m_UText1_Text;

	internal Transform m_UToggle3_Transform;

	internal Image m_UToggle3_Image;

	internal CustomEventTrigger m_UToggle3_CustomEventTrigger;

	internal Transform m_UText3_Transform;

	internal Text m_UText3_Text;

	internal Transform m_Uphone1_Transform;

	internal Image m_Uphone1_Image;

	internal Transform m_UcloseBtn_Transform;

	internal Button m_UcloseBtn_Button;

	internal Image m_UcloseBtn_Image;

	internal Transform m_Umask_Transform;

	internal Image m_Umask_Image;

	internal Transform uiTransform;

	public Transform UWarning_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UWarning_Text
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UWarning_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UWarning_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Bg/UWarning");
				this.m_UWarning_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UWarning_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UToggleParent_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UToggle4_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UToggle4_Image
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UToggle4_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UToggle4_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UToggleParent/UToggle4");
				this.m_UToggle4_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UToggle4_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CustomEventTrigger UToggle4_CustomEventTrigger
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UToggle4_CustomEventTrigger
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			CustomEventTrigger pCVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pCVar1 = this.m_UToggle4_CustomEventTrigger;
			cVar2 = Cv.B((pCVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<CustomEventTrigger>(_target, "UToggleParent/UToggle4");
				this.m_UToggle4_CustomEventTrigger = ((CustomEventTrigger)pUVar5);
			}
			return this.m_UToggle4_CustomEventTrigger;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UText4_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UText4_Text
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UText4_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UText4_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UToggleParent/UToggle4/UText4");
				this.m_UText4_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UText4_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UToggle2_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UToggle2_Image
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UToggle2_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UToggle2_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UToggleParent/UToggle2");
				this.m_UToggle2_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UToggle2_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CustomEventTrigger UToggle2_CustomEventTrigger
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UToggle2_CustomEventTrigger
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			CustomEventTrigger pCVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pCVar1 = this.m_UToggle2_CustomEventTrigger;
			cVar2 = Cv.B((pCVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<CustomEventTrigger>(_target, "UToggleParent/UToggle2");
				this.m_UToggle2_CustomEventTrigger = ((CustomEventTrigger)pUVar5);
			}
			return this.m_UToggle2_CustomEventTrigger;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UText2_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UText2_Text
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UText2_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UText2_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UToggleParent/UToggle2/UText2");
				this.m_UText2_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UText2_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UToggle1_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UToggle1_Image
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UToggle1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UToggle1_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UToggleParent/UToggle1");
				this.m_UToggle1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UToggle1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CustomEventTrigger UToggle1_CustomEventTrigger
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UToggle1_CustomEventTrigger
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			CustomEventTrigger pCVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pCVar1 = this.m_UToggle1_CustomEventTrigger;
			cVar2 = Cv.B((pCVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<CustomEventTrigger>(_target, "UToggleParent/UToggle1");
				this.m_UToggle1_CustomEventTrigger = ((CustomEventTrigger)pUVar5);
			}
			return this.m_UToggle1_CustomEventTrigger;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UText1_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UText1_Text
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UText1_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UText1_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UToggleParent/UToggle1/UText1");
				this.m_UText1_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UText1_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UToggle3_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UToggle3_Image
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UToggle3_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UToggle3_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UToggleParent/UToggle3");
				this.m_UToggle3_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UToggle3_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CustomEventTrigger UToggle3_CustomEventTrigger
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UToggle3_CustomEventTrigger
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			CustomEventTrigger pCVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pCVar1 = this.m_UToggle3_CustomEventTrigger;
			cVar2 = Cv.B((pCVar1 == null));
			if (cVar2) {
				pUVar4 = this.uiTransform;
				cVar2 = Cv.B((pUVar4 == null));
				if (cVar2) {
					pUVar4 = this.transform;
					this.uiTransform = pUVar4;
				}
				pUVar4 = this.uiTransform;
				_target = pUVar4.gameObject;
				pUVar5 = UIFindHelper.FindDeepChild<CustomEventTrigger>(_target, "UToggleParent/UToggle3");
				this.m_UToggle3_CustomEventTrigger = ((CustomEventTrigger)pUVar5);
			}
			return this.m_UToggle3_CustomEventTrigger;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UText3_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UText3_Text
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UText3_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UText3_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UToggleParent/UToggle3/UText3");
				this.m_UText3_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UText3_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Uphone1_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Uphone1_Image
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_Uphone1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Uphone1_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UToggleParent/Uphone1");
				this.m_Uphone1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Uphone1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UcloseBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UcloseBtn_Button
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UcloseBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UcloseBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UcloseBtn");
				this.m_UcloseBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UcloseBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UcloseBtn_Image
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_UcloseBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UcloseBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UcloseBtn");
				this.m_UcloseBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UcloseBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Umask_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Umask_Image
	{
		get
		{
			// AUTOGEN MuiscPlayPanelViewCom.get_Umask_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Umask_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Umask");
				this.m_Umask_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Umask_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public MuiscPlayPanelViewCom()
	{
	}
}
