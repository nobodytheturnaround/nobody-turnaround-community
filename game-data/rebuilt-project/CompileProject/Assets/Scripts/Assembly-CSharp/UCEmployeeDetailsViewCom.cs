using UnityEngine;
using UnityEngine.UI;

public class UCEmployeeDetailsViewCom : MonoBehaviour
{
	internal Transform m_UDCloseBtn_Transform;

	internal Button m_UDCloseBtn_Button;

	internal Transform m_UName_Transform;

	internal Text m_UName_Text;

	internal Transform m_UTitle_Transform;

	internal Text m_UTitle_Text;

	internal Transform m_UHead_Transform;

	internal Image m_UHead_Image;

	internal Transform m_ULevelParent_Transform;

	internal Transform m_UDailyWage_Transform;

	internal Text m_UDailyWage_Text;

	internal Transform m_UMood_Transform;

	internal Image m_UMood_Image;

	internal Transform m_UEmotionSlider_Transform;

	internal Image m_UEmotionSlider_Image;

	internal Transform m_UEmotionValue_Transform;

	internal Text m_UEmotionValue_Text;

	internal Transform m_UEmployeeDetail_Transform;

	internal Text m_UEmployeeDetail_Text;

	internal Transform m_UTotalWorkDays_Transform;

	internal Text m_UTotalWorkDays_Text;

	internal Transform m_UTotalSalay_Transform;

	internal Text m_UTotalSalay_Text;

	internal Transform m_USalaryBtn_Transform;

	internal Button m_USalaryBtn_Button;

	internal Image m_USalaryBtn_Image;

	internal Transform m_UPromotionBtn_Transform;

	internal Button m_UPromotionBtn_Button;

	internal Image m_UPromotionBtn_Image;

	internal Transform m_UFireBtn_Transform;

	internal Button m_UFireBtn_Button;

	internal Image m_UFireBtn_Image;

	internal Transform uiTransform;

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
			// AUTOGEN UCEmployeeDetailsViewCom.get_UDCloseBtn_Button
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Top/UDCloseBtn");
				this.m_UDCloseBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UDCloseBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UName_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UName_Text
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UName_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UName_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UName");
				this.m_UName_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UName_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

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
			// AUTOGEN UCEmployeeDetailsViewCom.get_UTitle_Text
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/Image/UTitle");
				this.m_UTitle_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTitle_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UHead_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UHead_Image
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UHead_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UHead_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UHead");
				this.m_UHead_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UHead_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform ULevelParent_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UDailyWage_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDailyWage_Text
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UDailyWage_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDailyWage_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UDailyWage");
				this.m_UDailyWage_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDailyWage_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UMood_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UMood_Image
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UMood_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UMood_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMood");
				this.m_UMood_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UMood_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UEmotionSlider_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UEmotionSlider_Image
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UEmotionSlider_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UEmotionSlider_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMood/Image/UEmotionSlider");
				this.m_UEmotionSlider_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UEmotionSlider_Image;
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
			// AUTOGEN UCEmployeeDetailsViewCom.get_UEmotionValue_Text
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UMood/UEmotionValue");
				this.m_UEmotionValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEmotionValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UEmployeeDetail_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UEmployeeDetail_Text
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UEmployeeDetail_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UEmployeeDetail_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "EmployeeAbility/UEmployeeDetail");
				this.m_UEmployeeDetail_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEmployeeDetail_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UTotalWorkDays_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTotalWorkDays_Text
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UTotalWorkDays_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTotalWorkDays_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UTotalWorkDays");
				this.m_UTotalWorkDays_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTotalWorkDays_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UTotalSalay_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTotalSalay_Text
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UTotalSalay_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTotalSalay_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UTotalSalay");
				this.m_UTotalSalay_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTotalSalay_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform USalaryBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button USalaryBtn_Button
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_USalaryBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_USalaryBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "USalaryBtn");
				this.m_USalaryBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_USalaryBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image USalaryBtn_Image
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_USalaryBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_USalaryBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "USalaryBtn");
				this.m_USalaryBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_USalaryBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UPromotionBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UPromotionBtn_Button
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UPromotionBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UPromotionBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UPromotionBtn");
				this.m_UPromotionBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UPromotionBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UPromotionBtn_Image
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UPromotionBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UPromotionBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UPromotionBtn");
				this.m_UPromotionBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UPromotionBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UFireBtn_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UFireBtn_Button
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UFireBtn_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UFireBtn_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "UFireBtn");
				this.m_UFireBtn_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UFireBtn_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UFireBtn_Image
	{
		get
		{
			// AUTOGEN UCEmployeeDetailsViewCom.get_UFireBtn_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UFireBtn_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UFireBtn");
				this.m_UFireBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UFireBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public UCEmployeeDetailsViewCom()
	{
	}
}
