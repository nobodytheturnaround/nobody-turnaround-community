using UnityEngine;
using UnityEngine.UI;

public class HouseDetailPanelViewCom : MonoBehaviour
{
	internal Transform m_UTitle_Transform;

	internal Text m_UTitle_Text;

	internal Transform m_URentText_Transform;

	internal Text m_URentText_Text;

	internal Transform m_UDaysRemainText_Transform;

	internal Text m_UDaysRemainText_Text;

	internal Transform m_URentHouseButton_Transform;

	internal Button m_URentHouseButton_Button;

	internal Image m_URentHouseButton_Image;

	internal Transform m_UElectricalExpenses_Transform;

	internal Text m_UElectricalExpenses_Text;

	internal Transform m_UElectFeetsText_Transform;

	internal Text m_UElectFeetsText_Text;

	internal Transform m_URechargeButton_Transform;

	internal Button m_URechargeButton_Button;

	internal Image m_URechargeButton_Image;

	internal Transform m_UAttValue_Transform;

	internal Text m_UAttValue_Text;

	internal Transform m_UEmotionValue_Transform;

	internal Text m_UEmotionValue_Text;

	internal Transform m_UDCleanValue_Transform;

	internal Text m_UDCleanValue_Text;

	internal Transform m_UHygieneValue_Transform;

	internal Text m_UHygieneValue_Text;

	internal Transform m_UDCloseButton_Transform;

	internal Button m_UDCloseButton_Button;

	internal Image m_UDCloseButton_Image;

	internal Transform m_UAppliancesUse_Transform;

	internal Transform m_UDChargePanel_Transform;

	internal Transform m_UDCharge100Btn_Transform;

	internal Button m_UDCharge100Btn_Button;

	internal Image m_UDCharge100Btn_Image;

	internal Transform m_UDCharge200Btn_Transform;

	internal Button m_UDCharge200Btn_Button;

	internal Image m_UDCharge200Btn_Image;

	internal Transform m_UDCharge300Btn_Transform;

	internal Button m_UDCharge300Btn_Button;

	internal Image m_UDCharge300Btn_Image;

	internal Transform m_UDCloseChargeBtn_Transform;

	internal Button m_UDCloseChargeBtn_Button;

	internal Image m_UDCloseChargeBtn_Image;

	internal Transform uiTransform;

	public Transform UTitle_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTitle_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UTitle_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTitle_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/Title/UTitle");
				this.m_UTitle_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTitle_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform URentText_Transform
	{
		get
		{
			return null;
		}
	}

	public Text URentText_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_URentText_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URentText_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/URentText");
				this.m_URentText_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_URentText_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDaysRemainText_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDaysRemainText_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDaysRemainText_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDaysRemainText_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/UDaysRemainText");
				this.m_UDaysRemainText_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDaysRemainText_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform URentHouseButton_Transform
	{
		get
		{
			return null;
		}
	}

	public Button URentHouseButton_Button
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_URentHouseButton_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URentHouseButton_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "HouseDetails/URentHouseButton");
				this.m_URentHouseButton_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_URentHouseButton_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image URentHouseButton_Image
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_URentHouseButton_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URentHouseButton_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "HouseDetails/URentHouseButton");
				this.m_URentHouseButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_URentHouseButton_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UElectricalExpenses_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UElectricalExpenses_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UElectricalExpenses_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UElectricalExpenses_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/UElectricalExpenses");
				this.m_UElectricalExpenses_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UElectricalExpenses_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UElectFeetsText_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UElectFeetsText_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UElectFeetsText_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UElectFeetsText_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/UElectFeetsText");
				this.m_UElectFeetsText_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UElectFeetsText_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform URechargeButton_Transform
	{
		get
		{
			return null;
		}
	}

	public Button URechargeButton_Button
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_URechargeButton_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URechargeButton_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "HouseDetails/URechargeButton");
				this.m_URechargeButton_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_URechargeButton_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image URechargeButton_Image
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_URechargeButton_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URechargeButton_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "HouseDetails/URechargeButton");
				this.m_URechargeButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_URechargeButton_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UAttValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UAttValue_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UAttValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UAttValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/HouseBuff/UAttValue");
				this.m_UAttValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UAttValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UEmotionValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UEmotionValue_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UEmotionValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UEmotionValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/HouseBuff/UEmotionValue");
				this.m_UEmotionValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEmotionValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCleanValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDCleanValue_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCleanValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCleanValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/HouseBuff/UDCleanValue");
				this.m_UDCleanValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDCleanValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UHygieneValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UHygieneValue_Text
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UHygieneValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UHygieneValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "HouseDetails/HouseBuff/UHygieneValue");
				this.m_UHygieneValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UHygieneValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCloseButton_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCloseButton_Button
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCloseButton_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCloseButton_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "HouseDetails/UDCloseButton");
				this.m_UDCloseButton_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCloseButton_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCloseButton_Image
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCloseButton_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCloseButton_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "HouseDetails/UDCloseButton");
				this.m_UDCloseButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCloseButton_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UAppliancesUse_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UDChargePanel_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UDCharge100Btn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCharge100Btn_Button
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCharge100Btn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCharge100Btn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UDChargePanel/UDCharge100Btn");
				this.m_UDCharge100Btn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCharge100Btn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCharge100Btn_Image
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCharge100Btn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCharge100Btn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UDChargePanel/UDCharge100Btn");
				this.m_UDCharge100Btn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCharge100Btn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCharge200Btn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCharge200Btn_Button
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCharge200Btn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCharge200Btn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UDChargePanel/UDCharge200Btn");
				this.m_UDCharge200Btn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCharge200Btn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCharge200Btn_Image
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCharge200Btn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCharge200Btn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UDChargePanel/UDCharge200Btn");
				this.m_UDCharge200Btn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCharge200Btn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCharge300Btn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCharge300Btn_Button
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCharge300Btn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCharge300Btn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UDChargePanel/UDCharge300Btn");
				this.m_UDCharge300Btn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCharge300Btn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCharge300Btn_Image
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCharge300Btn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCharge300Btn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UDChargePanel/UDCharge300Btn");
				this.m_UDCharge300Btn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCharge300Btn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCloseChargeBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UDCloseChargeBtn_Button
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCloseChargeBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCloseChargeBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UDChargePanel/UDCloseChargeBtn");
				this.m_UDCloseChargeBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCloseChargeBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UDCloseChargeBtn_Image
	{
		get
		{
			// AUTOGEN HouseDetailPanelViewCom.get_UDCloseChargeBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCloseChargeBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UDChargePanel/UDCloseChargeBtn");
				this.m_UDCloseChargeBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDCloseChargeBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public HouseDetailPanelViewCom()
	{
	}
}
