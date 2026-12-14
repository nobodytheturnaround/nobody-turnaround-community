using UnityEngine;
using UnityEngine.UI;

public class EmployeeMgrPanelViewCom : MonoBehaviour
{
	internal Transform m_UBar1_Transform;

	internal Toggle m_UBar1_Toggle;

	internal Image m_UBar1_Image;

	internal Transform m_UBar2_Transform;

	internal Toggle m_UBar2_Toggle;

	internal Image m_UBar2_Image;

	internal Transform m_UBar3_Transform;

	internal Toggle m_UBar3_Toggle;

	internal Image m_UBar3_Image;

	internal Transform m_UBar4_Transform;

	internal Toggle m_UBar4_Toggle;

	internal Image m_UBar4_Image;

	internal Transform m_UEmployeeExperience_Transform;

	internal Text m_UEmployeeExperience_Text;

	internal Transform m_UScrollView_Transform;

	internal ScrollRect m_UScrollView_ScrollRect;

	internal Image m_UScrollView_Image;

	internal Transform m_UHead_Transform;

	internal Image m_UHead_Image;

	internal Transform m_UJobTitle_Transform;

	internal Text m_UJobTitle_Text;

	internal Transform m_UName_Transform;

	internal Text m_UName_Text;

	internal Transform m_ULevelParent_Transform;

	internal Transform m_UMood_Transform;

	internal Image m_UMood_Image;

	internal Transform m_UEmotionSlider_Transform;

	internal Image m_UEmotionSlider_Image;

	internal Transform m_UEmotionValue_Transform;

	internal Text m_UEmotionValue_Text;

	internal Transform uiTransform;

	public Transform UBar1_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UBar1_Toggle
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UBar1_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UBar1_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "TopOption/GameObject/UBar1");
				this.m_UBar1_Toggle = pUVar4;
			}
			return this.m_UBar1_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBar1_Image
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UBar1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBar1_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "TopOption/GameObject/UBar1");
				this.m_UBar1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBar1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBar2_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UBar2_Toggle
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UBar2_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UBar2_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "TopOption/GameObject/UBar2");
				this.m_UBar2_Toggle = pUVar4;
			}
			return this.m_UBar2_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBar2_Image
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UBar2_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBar2_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "TopOption/GameObject/UBar2");
				this.m_UBar2_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBar2_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBar3_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UBar3_Toggle
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UBar3_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UBar3_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "TopOption/GameObject/UBar3");
				this.m_UBar3_Toggle = pUVar4;
			}
			return this.m_UBar3_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBar3_Image
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UBar3_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBar3_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "TopOption/GameObject/UBar3");
				this.m_UBar3_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBar3_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBar4_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UBar4_Toggle
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UBar4_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UBar4_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "TopOption/GameObject/UBar4");
				this.m_UBar4_Toggle = pUVar4;
			}
			return this.m_UBar4_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBar4_Image
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UBar4_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBar4_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "TopOption/GameObject/UBar4");
				this.m_UBar4_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBar4_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UEmployeeExperience_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UEmployeeExperience_Text
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UEmployeeExperience_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UEmployeeExperience_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "TopOption/UEmployeeExperience");
				this.m_UEmployeeExperience_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEmployeeExperience_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UScrollView_Transform
	{
		get
		{
			return null;
		}
	}

	public ScrollRect UScrollView_ScrollRect
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UScrollView_ScrollRect
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.ScrollRect pUVar4 = default;
			pUVar4 = this.m_UScrollView_ScrollRect;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.ScrollRect>(_target, "UScrollView");
				this.m_UScrollView_ScrollRect = pUVar4;
			}
			return this.m_UScrollView_ScrollRect;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UScrollView_Image
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UScrollView_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UScrollView_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UScrollView");
				this.m_UScrollView_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UScrollView_Image;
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
			// AUTOGEN EmployeeMgrPanelViewCom.get_UHead_Image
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UScrollView/Content/EmployeeItem/Image/UHead");
				this.m_UHead_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UHead_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UJobTitle_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UJobTitle_Text
	{
		get
		{
			// AUTOGEN EmployeeMgrPanelViewCom.get_UJobTitle_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UJobTitle_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UScrollView/Content/EmployeeItem/UJobTitle");
				this.m_UJobTitle_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UJobTitle_Text;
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
			// AUTOGEN EmployeeMgrPanelViewCom.get_UName_Text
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UScrollView/Content/EmployeeItem/UName");
				this.m_UName_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UName_Text;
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
			// AUTOGEN EmployeeMgrPanelViewCom.get_UMood_Image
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UScrollView/Content/EmployeeItem/UMood");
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
			// AUTOGEN EmployeeMgrPanelViewCom.get_UEmotionSlider_Image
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UScrollView/Content/EmployeeItem/UMood/Image/UEmotionSlider");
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
			// AUTOGEN EmployeeMgrPanelViewCom.get_UEmotionValue_Text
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UScrollView/Content/EmployeeItem/UMood/UEmotionValue");
				this.m_UEmotionValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEmotionValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public EmployeeMgrPanelViewCom()
	{
	}
}
