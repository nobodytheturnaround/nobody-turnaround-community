using UnityEngine;
using UnityEngine.UI;

public class JiaDianReplacePanelViewCom : MonoBehaviour
{
	internal Transform m_UTypeText_Transform;

	internal Text m_UTypeText_Text;

	internal Transform m_UseNow_Transform;

	internal Image m_UseNow_Image;

	internal Transform m_UUsePic_Transform;

	internal Image m_UUsePic_Image;

	internal Transform m_UUseButton_Transform;

	internal Button m_UUseButton_Button;

	internal Image m_UUseButton_Image;

	internal Transform m_UToggleParent_Transform;

	internal Transform m_UElectricAppliance0_Transform;

	internal Toggle m_UElectricAppliance0_Toggle;

	internal Image m_UElectricAppliance0_Image;

	internal Transform m_UElectricAppliance1_Transform;

	internal Toggle m_UElectricAppliance1_Toggle;

	internal Image m_UElectricAppliance1_Image;

	internal Transform m_UElectricAppliance2_Transform;

	internal Toggle m_UElectricAppliance2_Toggle;

	internal Image m_UElectricAppliance2_Image;

	internal Transform m_UDCloseBtn_Transform;

	internal Button m_UDCloseBtn_Button;

	internal Image m_UDCloseBtn_Image;

	internal Transform uiTransform;

	public Transform UTypeText_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTypeText_Text
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UTypeText_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTypeText_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Type/UTypeText");
				this.m_UTypeText_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTypeText_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UseNow_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UseNow_Image
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UseNow_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UseNow_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UseNow");
				this.m_UseNow_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UseNow_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UUsePic_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UUsePic_Image
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UUsePic_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UUsePic_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UseNow/UUsePic");
				this.m_UUsePic_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UUsePic_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UUseButton_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UUseButton_Button
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UUseButton_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UUseButton_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UseNow/UUseButton");
				this.m_UUseButton_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UUseButton_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UUseButton_Image
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UUseButton_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UUseButton_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UseNow/UUseButton");
				this.m_UUseButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UUseButton_Image;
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

	public Transform UElectricAppliance0_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UElectricAppliance0_Toggle
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UElectricAppliance0_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UElectricAppliance0_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "UToggleParent/UElectricAppliance0");
				this.m_UElectricAppliance0_Toggle = pUVar4;
			}
			return this.m_UElectricAppliance0_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UElectricAppliance0_Image
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UElectricAppliance0_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UElectricAppliance0_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UToggleParent/UElectricAppliance0");
				this.m_UElectricAppliance0_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UElectricAppliance0_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UElectricAppliance1_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UElectricAppliance1_Toggle
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UElectricAppliance1_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UElectricAppliance1_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "UToggleParent/UElectricAppliance1");
				this.m_UElectricAppliance1_Toggle = pUVar4;
			}
			return this.m_UElectricAppliance1_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UElectricAppliance1_Image
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UElectricAppliance1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UElectricAppliance1_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UToggleParent/UElectricAppliance1");
				this.m_UElectricAppliance1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UElectricAppliance1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UElectricAppliance2_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UElectricAppliance2_Toggle
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UElectricAppliance2_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UElectricAppliance2_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "UToggleParent/UElectricAppliance2");
				this.m_UElectricAppliance2_Toggle = pUVar4;
			}
			return this.m_UElectricAppliance2_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UElectricAppliance2_Image
	{
		get
		{
			// AUTOGEN JiaDianReplacePanelViewCom.get_UElectricAppliance2_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UElectricAppliance2_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UToggleParent/UElectricAppliance2");
				this.m_UElectricAppliance2_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UElectricAppliance2_Image;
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
			// AUTOGEN JiaDianReplacePanelViewCom.get_UDCloseBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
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
			// AUTOGEN JiaDianReplacePanelViewCom.get_UDCloseBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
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
	}

	public JiaDianReplacePanelViewCom()
	{
	}
}
