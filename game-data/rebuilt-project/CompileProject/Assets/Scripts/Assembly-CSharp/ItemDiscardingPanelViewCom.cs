using UnityEngine;
using UnityEngine.UI;

public class ItemDiscardingPanelViewCom : MonoBehaviour
{
	internal Transform m_UTrashCan_Transform;

	internal CanvasGroup m_UTrashCan_CanvasGroup;

	internal Transform m_UTrashCanImage_Transform;

	internal Image m_UTrashCanImage_Image;

	internal Transform m_UMyBag_Transform;

	internal CanvasGroup m_UMyBag_CanvasGroup;

	internal Transform m_UMyMoney_Transform;

	internal Text m_UMyMoney_Text;

	internal Transform m_UWardrobeto_Transform;

	internal Toggle m_UWardrobeto_Toggle;

	internal Image m_UWardrobeto_Image;

	internal Transform m_UGarbageto_Transform;

	internal Toggle m_UGarbageto_Toggle;

	internal Image m_UGarbageto_Image;

	internal Transform m_UBagto_Transform;

	internal Toggle m_UBagto_Toggle;

	internal Image m_UBagto_Image;

	internal Transform m_UToolto_Transform;

	internal Toggle m_UToolto_Toggle;

	internal Image m_UToolto_Image;

	internal Transform m_UTitle_Transform;

	internal Text m_UTitle_Text;

	internal Transform m_UDesc_Transform;

	internal Text m_UDesc_Text;

	internal Transform m_ULabel_Transform;

	internal Text m_ULabel_Text;

	internal Transform m_UBag_Transform;

	internal ScrollRect m_UBag_ScrollRect;

	internal Image m_UBag_Image;

	internal Transform m_UWardrobe_Transform;

	internal ScrollRect m_UWardrobe_ScrollRect;

	internal Image m_UWardrobe_Image;

	internal Transform m_UGarbage_Transform;

	internal ScrollRect m_UGarbage_ScrollRect;

	internal Image m_UGarbage_Image;

	internal Transform m_UTool_Transform;

	internal ScrollRect m_UTool_ScrollRect;

	internal Image m_UTool_Image;

	internal Transform m_UWeightBar_Transform;

	internal Image m_UWeightBar_Image;

	internal Transform m_UNoticePanel_Transform;

	internal Image m_UNoticePanel_Image;

	internal Canvas m_UNoticePanel_Canvas;

	internal Transform m_UDCloseBtn_Transform;

	internal Button m_UDCloseBtn_Button;

	internal Image m_UDCloseBtn_Image;

	internal Transform m_UDragParent_Transform;

	internal Transform uiTransform;

	public Transform UTrashCan_Transform
	{
		get
		{
			return null;
		}
	}

	public CanvasGroup UTrashCan_CanvasGroup
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UTrashCan_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTrashCan_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "UTrashCan");
				this.m_UTrashCan_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UTrashCan_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UTrashCanImage_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UTrashCanImage_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UTrashCanImage_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTrashCanImage_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UTrashCan/UTrashCanImage");
				this.m_UTrashCanImage_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UTrashCanImage_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UMyBag_Transform
	{
		get
		{
			return null;
		}
	}

	public CanvasGroup UMyBag_CanvasGroup
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UMyBag_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UMyBag_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "UMyBag");
				this.m_UMyBag_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UMyBag_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UMyMoney_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UMyMoney_Text
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UMyMoney_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UMyMoney_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UMyBag/PersonalMoney/UMyMoney");
				this.m_UMyMoney_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UMyMoney_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UWardrobeto_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UWardrobeto_Toggle
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UWardrobeto_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UWardrobeto_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "UMyBag/Toggle/UWardrobeto");
				this.m_UWardrobeto_Toggle = pUVar4;
			}
			return this.m_UWardrobeto_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UWardrobeto_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UWardrobeto_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UWardrobeto_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/Toggle/UWardrobeto");
				this.m_UWardrobeto_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UWardrobeto_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGarbageto_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UGarbageto_Toggle
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UGarbageto_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UGarbageto_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "UMyBag/Toggle/UGarbageto");
				this.m_UGarbageto_Toggle = pUVar4;
			}
			return this.m_UGarbageto_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UGarbageto_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UGarbageto_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGarbageto_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/Toggle/UGarbageto");
				this.m_UGarbageto_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UGarbageto_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBagto_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UBagto_Toggle
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UBagto_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UBagto_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "UMyBag/Toggle/UBagto");
				this.m_UBagto_Toggle = pUVar4;
			}
			return this.m_UBagto_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBagto_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UBagto_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBagto_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/Toggle/UBagto");
				this.m_UBagto_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBagto_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UToolto_Transform
	{
		get
		{
			return null;
		}
	}

	public Toggle UToolto_Toggle
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UToolto_Toggle
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.Toggle pUVar4 = default;
			pUVar4 = this.m_UToolto_Toggle;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.Toggle>(_target, "UMyBag/Toggle/UToolto");
				this.m_UToolto_Toggle = pUVar4;
			}
			return this.m_UToolto_Toggle;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UToolto_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UToolto_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UToolto_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/Toggle/UToolto");
				this.m_UToolto_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UToolto_Image;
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
			// AUTOGEN ItemDiscardingPanelViewCom.get_UTitle_Text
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UMyBag/Details/UTitle");
				this.m_UTitle_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UTitle_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDesc_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UDesc_Text
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UDesc_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDesc_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UMyBag/Details/UDesc");
				this.m_UDesc_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UDesc_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform ULabel_Transform
	{
		get
		{
			return null;
		}
	}

	public Text ULabel_Text
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_ULabel_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_ULabel_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "UMyBag/Details/ULabel");
				this.m_ULabel_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_ULabel_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UBag_Transform
	{
		get
		{
			return null;
		}
	}

	public ScrollRect UBag_ScrollRect
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UBag_ScrollRect
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.ScrollRect pUVar4 = default;
			pUVar4 = this.m_UBag_ScrollRect;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.ScrollRect>(_target, "UMyBag/UBag");
				this.m_UBag_ScrollRect = pUVar4;
			}
			return this.m_UBag_ScrollRect;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UBag_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UBag_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UBag_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/UBag");
				this.m_UBag_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UBag_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UWardrobe_Transform
	{
		get
		{
			return null;
		}
	}

	public ScrollRect UWardrobe_ScrollRect
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UWardrobe_ScrollRect
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.ScrollRect pUVar4 = default;
			pUVar4 = this.m_UWardrobe_ScrollRect;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.ScrollRect>(_target, "UMyBag/UWardrobe");
				this.m_UWardrobe_ScrollRect = pUVar4;
			}
			return this.m_UWardrobe_ScrollRect;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UWardrobe_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UWardrobe_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UWardrobe_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/UWardrobe");
				this.m_UWardrobe_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UWardrobe_Image;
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

	public ScrollRect UGarbage_ScrollRect
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UGarbage_ScrollRect
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.ScrollRect pUVar4 = default;
			pUVar4 = this.m_UGarbage_ScrollRect;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.ScrollRect>(_target, "UMyBag/UGarbage");
				this.m_UGarbage_ScrollRect = pUVar4;
			}
			return this.m_UGarbage_ScrollRect;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UGarbage_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UGarbage_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGarbage_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/UGarbage");
				this.m_UGarbage_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UGarbage_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UTool_Transform
	{
		get
		{
			return null;
		}
	}

	public ScrollRect UTool_ScrollRect
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UTool_ScrollRect
			UnityEngine.GameObject _target = default;
			bool cVar1 = default;
			UnityEngine.Transform pUVar3 = default;
			UnityEngine.UI.ScrollRect pUVar4 = default;
			pUVar4 = this.m_UTool_ScrollRect;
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
				pUVar4 = UIFindHelper.FindDeepChild<UnityEngine.UI.ScrollRect>(_target, "UMyBag/UTool");
				this.m_UTool_ScrollRect = pUVar4;
			}
			return this.m_UTool_ScrollRect;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Image UTool_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UTool_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UTool_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/UTool");
				this.m_UTool_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UTool_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UWeightBar_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UWeightBar_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UWeightBar_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UWeightBar_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UMyBag/UWeightBar");
				this.m_UWeightBar_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UWeightBar_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UNoticePanel_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UNoticePanel_Image
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UNoticePanel_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UNoticePanel_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "UNoticePanel");
				this.m_UNoticePanel_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UNoticePanel_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Canvas UNoticePanel_Canvas
	{
		get
		{
			// AUTOGEN ItemDiscardingPanelViewCom.get_UNoticePanel_Canvas
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.Canvas pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UNoticePanel_Canvas;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.Canvas>(_target, "UNoticePanel");
				this.m_UNoticePanel_Canvas = ((UnityEngine.Canvas)pUVar5);
			}
			return this.m_UNoticePanel_Canvas;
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
			// AUTOGEN ItemDiscardingPanelViewCom.get_UDCloseBtn_Button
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
			// AUTOGEN ItemDiscardingPanelViewCom.get_UDCloseBtn_Image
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

	public Transform UDragParent_Transform
	{
		get
		{
			return null;
		}
	}

	internal void Awake()
	{
	}

	public ItemDiscardingPanelViewCom()
	{
	}
}
