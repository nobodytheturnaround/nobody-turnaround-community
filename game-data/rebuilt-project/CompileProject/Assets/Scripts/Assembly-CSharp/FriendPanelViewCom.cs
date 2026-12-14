using UnityEngine;
using UnityEngine.UI;

public class FriendPanelViewCom : MonoBehaviour
{
	internal Transform m_UIcon_Transform;

	internal Image m_UIcon_Image;

	internal Transform m_UName_Transform;

	internal Text m_UName_Text;

	internal Transform m_UShip_Transform;

	internal Text m_UShip_Text;

	internal Transform m_UDetail_Transform;

	internal Text m_UDetail_Text;

	internal Transform m_UReleation_Transform;

	internal Text m_UReleation_Text;

	internal Transform m_UTanBan_Transform;

	internal Text m_UTanBan_Text;

	internal Transform m_UDCloseAct_Transform;

	internal Text m_UDCloseAct_Text;

	internal Transform m_ULabelDesic_Transform;

	internal Text m_ULabelDesic_Text;

	internal Transform m_UAction_Transform;

	internal Transform m_UBarGz_Transform;

	internal Transform m_UDays_Transform;

	internal Text m_UDays_Text;

	internal Transform m_UQMHug_Transform;

	internal Image m_UQMHug_Image;

	internal CanvasGroup m_UQMHug_CanvasGroup;

	internal Transform m_UQMJgg_Transform;

	internal Image m_UQMJgg_Image;

	internal CanvasGroup m_UQMJgg_CanvasGroup;

	internal Transform m_UQMKiss_Transform;

	internal Image m_UQMKiss_Image;

	internal CanvasGroup m_UQMKiss_CanvasGroup;

	internal Transform m_UQMZJ_Transform;

	internal Image m_UQMZJ_Image;

	internal CanvasGroup m_UQMZJ_CanvasGroup;

	internal Transform m_UFSButton_Transform;

	internal Button m_UFSButton_Button;

	internal Image m_UFSButton_Image;

	internal Transform m_UDCloseBtn_Transform;

	internal Button m_UDCloseBtn_Button;

	internal Image m_UDCloseBtn_Image;

	internal Transform uiTransform;

	public Transform UIcon_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UIcon_Image
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UIcon_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UIcon_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UIcon");
				this.m_UIcon_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UIcon_Image;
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
			// AUTOGEN FriendPanelViewCom.get_UName_Text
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

	public Transform UShip_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UShip_Text
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UShip_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UShip_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UShip");
				this.m_UShip_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UShip_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDetail_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDetail_Text
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UDetail_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDetail_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UDetail");
				this.m_UDetail_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDetail_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UReleation_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UReleation_Text
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UReleation_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UReleation_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UReleation");
				this.m_UReleation_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UReleation_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UTanBan_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UTanBan_Text
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UTanBan_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTanBan_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UTanBan");
				this.m_UTanBan_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTanBan_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDCloseAct_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDCloseAct_Text
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UDCloseAct_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDCloseAct_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UDCloseAct");
				this.m_UDCloseAct_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDCloseAct_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform ULabelDesic_Transform
	{
		get
		{
			return null;
		}
	}

	public Text ULabelDesic_Text
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_ULabelDesic_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_ULabelDesic_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/ULabelDesic");
				this.m_ULabelDesic_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_ULabelDesic_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UAction_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UBarGz_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UDays_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDays_Text
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UDays_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDays_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "Image/UAction/UDays");
				this.m_UDays_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDays_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UQMHug_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UQMHug_Image
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UQMHug_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UQMHug_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UAction/UQMHug");
				this.m_UQMHug_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UQMHug_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UQMHug_CanvasGroup
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UQMHug_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UQMHug_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "Image/UAction/UQMHug");
				this.m_UQMHug_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UQMHug_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UQMJgg_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UQMJgg_Image
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UQMJgg_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UQMJgg_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UAction/UQMJgg");
				this.m_UQMJgg_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UQMJgg_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UQMJgg_CanvasGroup
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UQMJgg_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UQMJgg_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "Image/UAction/UQMJgg");
				this.m_UQMJgg_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UQMJgg_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UQMKiss_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UQMKiss_Image
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UQMKiss_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UQMKiss_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UAction/UQMKiss");
				this.m_UQMKiss_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UQMKiss_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UQMKiss_CanvasGroup
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UQMKiss_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UQMKiss_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "Image/UAction/UQMKiss");
				this.m_UQMKiss_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UQMKiss_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UQMZJ_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UQMZJ_Image
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UQMZJ_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UQMZJ_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UAction/UQMZJ");
				this.m_UQMZJ_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UQMZJ_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UQMZJ_CanvasGroup
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UQMZJ_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UQMZJ_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "Image/UAction/UQMZJ");
				this.m_UQMZJ_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UQMZJ_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UFSButton_Transform
	{
		get
		{
			return null;
		}
	}

	public Button UFSButton_Button
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UFSButton_Button
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Button pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UFSButton_Button;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "Image/UFSButton");
				this.m_UFSButton_Button = ((UnityEngine.UI.Button)pUVar5);
			}
			return this.m_UFSButton_Button;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UFSButton_Image
	{
		get
		{
			// AUTOGEN FriendPanelViewCom.get_UFSButton_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UFSButton_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "Image/UFSButton");
				this.m_UFSButton_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UFSButton_Image;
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
			// AUTOGEN FriendPanelViewCom.get_UDCloseBtn_Button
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
			// AUTOGEN FriendPanelViewCom.get_UDCloseBtn_Image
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

	public FriendPanelViewCom()
	{
	}
}
