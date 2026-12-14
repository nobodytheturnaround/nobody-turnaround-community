using UnityEngine;
using UnityEngine.UI;

public class EmotionPanelNewViewCom : MonoBehaviour
{
	internal Transform m_UEmotionSlider_Transform;

	internal Image m_UEmotionSlider_Image;

	internal Transform m_URedEmotion_Transform;

	internal Image m_URedEmotion_Image;

	internal CanvasGroup m_URedEmotion_CanvasGroup;

	internal Transform m_UDRedColor_Transform;

	internal Image m_UDRedColor_Image;

	internal Transform m_URedMaxValue_Transform;

	internal Text m_URedMaxValue_Text;

	internal Transform m_URedDesc_Transform;

	internal Text m_URedDesc_Text;

	internal Transform m_UYelloEmotion_Transform;

	internal Image m_UYelloEmotion_Image;

	internal CanvasGroup m_UYelloEmotion_CanvasGroup;

	internal Transform m_UDYelloColor_Transform;

	internal Image m_UDYelloColor_Image;

	internal Transform m_UYelloMaxValue_Transform;

	internal Text m_UYelloMaxValue_Text;

	internal Transform m_UYelloDesc_Transform;

	internal Text m_UYelloDesc_Text;

	internal Transform m_UGaryEmotion_Transform;

	internal Image m_UGaryEmotion_Image;

	internal CanvasGroup m_UGaryEmotion_CanvasGroup;

	internal Transform m_UDGrayColor_Transform;

	internal Image m_UDGrayColor_Image;

	internal Transform m_UGrayMaxValue_Transform;

	internal Text m_UGrayMaxValue_Text;

	internal Transform m_UGrayDesc_Transform;

	internal Text m_UGrayDesc_Text;

	internal Transform m_UGreenEmotion_Transform;

	internal Image m_UGreenEmotion_Image;

	internal CanvasGroup m_UGreenEmotion_CanvasGroup;

	internal Transform m_UDGreenColor_Transform;

	internal Image m_UDGreenColor_Image;

	internal Transform m_UGreeMaxValue_Transform;

	internal Text m_UGreeMaxValue_Text;

	internal Transform m_UGreenDesc_Transform;

	internal Text m_UGreenDesc_Text;

	internal Transform m_Ustate3_Transform;

	internal CanvasGroup m_Ustate3_CanvasGroup;

	internal Transform m_Ust3event1_Transform;

	internal Image m_Ust3event1_Image;

	internal Transform m_Ust3event2_Transform;

	internal Image m_Ust3event2_Image;

	internal Transform m_Ust3event3_Transform;

	internal Image m_Ust3event3_Image;

	internal Transform m_Ust3event4_Transform;

	internal Image m_Ust3event4_Image;

	internal Transform m_Ust3event5_Transform;

	internal Image m_Ust3event5_Image;

	internal Transform m_Ust3event6_Transform;

	internal Image m_Ust3event6_Image;

	internal Transform m_Ustate2_Transform;

	internal CanvasGroup m_Ustate2_CanvasGroup;

	internal Transform m_Ust2event1_Transform;

	internal Image m_Ust2event1_Image;

	internal Transform m_Ust2event2_Transform;

	internal Image m_Ust2event2_Image;

	internal Transform m_Ust2event3_Transform;

	internal Image m_Ust2event3_Image;

	internal Transform m_Ust2event4_Transform;

	internal Image m_Ust2event4_Image;

	internal Transform m_Ust2event5_Transform;

	internal Image m_Ust2event5_Image;

	internal Transform m_Ust2event6_Transform;

	internal Image m_Ust2event6_Image;

	internal Transform m_UEmotionValue_Transform;

	internal Text m_UEmotionValue_Text;

	internal Transform m_UAttributeBuffTips_Transform;

	internal Text m_UAttributeBuffTips_Text;

	internal Transform m_UAllItemParent_Transform;

	internal Transform m_UItem1_Transform;

	internal Image m_UItem1_Image;

	internal CanvasGroup m_UItem1_CanvasGroup;

	internal Transform m_UItem2_Transform;

	internal Image m_UItem2_Image;

	internal CanvasGroup m_UItem2_CanvasGroup;

	internal Transform m_UItem3_Transform;

	internal Image m_UItem3_Image;

	internal CanvasGroup m_UItem3_CanvasGroup;

	internal Transform m_UItem4_Transform;

	internal Image m_UItem4_Image;

	internal CanvasGroup m_UItem4_CanvasGroup;

	internal Transform m_UItem5_Transform;

	internal Image m_UItem5_Image;

	internal CanvasGroup m_UItem5_CanvasGroup;

	internal Transform m_UItem6_Transform;

	internal Image m_UItem6_Image;

	internal CanvasGroup m_UItem6_CanvasGroup;

	internal Transform m_UItem7_Transform;

	internal Image m_UItem7_Image;

	internal CanvasGroup m_UItem7_CanvasGroup;

	internal Transform m_UItem8_Transform;

	internal Image m_UItem8_Image;

	internal CanvasGroup m_UItem8_CanvasGroup;

	internal Transform m_UItem9_Transform;

	internal Image m_UItem9_Image;

	internal CanvasGroup m_UItem9_CanvasGroup;

	internal Transform m_UItem10_Transform;

	internal Image m_UItem10_Image;

	internal CanvasGroup m_UItem10_CanvasGroup;

	internal Transform m_UItem11_Transform;

	internal Image m_UItem11_Image;

	internal CanvasGroup m_UItem11_CanvasGroup;

	internal Transform m_UItem12_Transform;

	internal Image m_UItem12_Image;

	internal CanvasGroup m_UItem12_CanvasGroup;

	internal Transform m_UDayItemParent_Transform;

	internal Transform m_UDayitem1_Transform;

	internal Image m_UDayitem1_Image;

	internal CanvasGroup m_UDayitem1_CanvasGroup;

	internal Transform m_UDayitem2_Transform;

	internal Image m_UDayitem2_Image;

	internal CanvasGroup m_UDayitem2_CanvasGroup;

	internal Transform m_UEveryDayFunTips_Transform;

	internal Text m_UEveryDayFunTips_Text;

	internal Transform m_UcloseBtn_Transform;

	internal Button m_UcloseBtn_Button;

	internal Image m_UcloseBtn_Image;

	internal Transform m_URedTrigger_Transform;

	internal Image m_URedTrigger_Image;

	internal Transform m_UYelloTrigger_Transform;

	internal Image m_UYelloTrigger_Image;

	internal Transform m_UGrayTrigger_Transform;

	internal Image m_UGrayTrigger_Image;

	internal Transform m_UGreenTrigger_Transform;

	internal Image m_UGreenTrigger_Image;

	internal Transform uiTransform;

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
			// AUTOGEN EmotionPanelNewViewCom.get_UEmotionSlider_Image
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/ProgressBar/UEmotionSlider");
				this.m_UEmotionSlider_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UEmotionSlider_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform URedEmotion_Transform
	{
		get
		{
			return null;
		}
	}

	public Image URedEmotion_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_URedEmotion_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URedEmotion_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/URedEmotion");
				this.m_URedEmotion_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_URedEmotion_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup URedEmotion_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_URedEmotion_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URedEmotion_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/URedEmotion");
				this.m_URedEmotion_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_URedEmotion_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDRedColor_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UDRedColor_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UDRedColor_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDRedColor_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/URedEmotion/UDRedColor");
				this.m_UDRedColor_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDRedColor_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform URedMaxValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text URedMaxValue_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_URedMaxValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URedMaxValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/URedEmotion/Image1 (1)/URedMaxValue");
				this.m_URedMaxValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_URedMaxValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform URedDesc_Transform
	{
		get
		{
			return null;
		}
	}

	public Text URedDesc_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_URedDesc_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URedDesc_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/URedEmotion/Image1 (1)/Number (1)/URedDesc");
				this.m_URedDesc_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_URedDesc_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UYelloEmotion_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UYelloEmotion_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UYelloEmotion_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UYelloEmotion_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UYelloEmotion");
				this.m_UYelloEmotion_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UYelloEmotion_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UYelloEmotion_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UYelloEmotion_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UYelloEmotion_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UYelloEmotion");
				this.m_UYelloEmotion_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UYelloEmotion_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDYelloColor_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UDYelloColor_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UDYelloColor_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDYelloColor_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UYelloEmotion/UDYelloColor");
				this.m_UDYelloColor_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDYelloColor_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UYelloMaxValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UYelloMaxValue_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UYelloMaxValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UYelloMaxValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/UYelloEmotion/Image1 (2)/UYelloMaxValue");
				this.m_UYelloMaxValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UYelloMaxValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UYelloDesc_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UYelloDesc_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UYelloDesc_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UYelloDesc_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/UYelloEmotion/Image1 (2)/Number (1)/UYelloDesc");
				this.m_UYelloDesc_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UYelloDesc_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGaryEmotion_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UGaryEmotion_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGaryEmotion_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGaryEmotion_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UGaryEmotion");
				this.m_UGaryEmotion_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UGaryEmotion_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UGaryEmotion_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGaryEmotion_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGaryEmotion_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UGaryEmotion");
				this.m_UGaryEmotion_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UGaryEmotion_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDGrayColor_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UDGrayColor_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UDGrayColor_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDGrayColor_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UGaryEmotion/UDGrayColor");
				this.m_UDGrayColor_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDGrayColor_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGrayMaxValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UGrayMaxValue_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGrayMaxValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGrayMaxValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/UGaryEmotion/Image1/UGrayMaxValue");
				this.m_UGrayMaxValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UGrayMaxValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGrayDesc_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UGrayDesc_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGrayDesc_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGrayDesc_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/UGaryEmotion/Image1/Number (1)/UGrayDesc");
				this.m_UGrayDesc_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UGrayDesc_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGreenEmotion_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UGreenEmotion_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGreenEmotion_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGreenEmotion_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UGreenEmotion");
				this.m_UGreenEmotion_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UGreenEmotion_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UGreenEmotion_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGreenEmotion_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGreenEmotion_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UGreenEmotion");
				this.m_UGreenEmotion_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UGreenEmotion_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDGreenColor_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UDGreenColor_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UDGreenColor_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDGreenColor_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UGreenEmotion/UDGreenColor");
				this.m_UDGreenColor_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDGreenColor_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGreeMaxValue_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UGreeMaxValue_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGreeMaxValue_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGreeMaxValue_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/UGreenEmotion/Image1/UGreeMaxValue");
				this.m_UGreeMaxValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UGreeMaxValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGreenDesc_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UGreenDesc_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGreenDesc_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGreenDesc_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/UGreenEmotion/Image1/Number (1)/UGreenDesc");
				this.m_UGreenDesc_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UGreenDesc_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ustate3_Transform
	{
		get
		{
			return null;
		}
	}

	public CanvasGroup Ustate3_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ustate3_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ustate3_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/Ustate3");
				this.m_Ustate3_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_Ustate3_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust3event1_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust3event1_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust3event1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust3event1_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate3/Ust3event1");
				this.m_Ust3event1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust3event1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust3event2_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust3event2_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust3event2_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust3event2_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate3/Ust3event2");
				this.m_Ust3event2_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust3event2_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust3event3_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust3event3_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust3event3_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust3event3_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate3/Ust3event3");
				this.m_Ust3event3_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust3event3_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust3event4_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust3event4_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust3event4_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust3event4_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate3/Ust3event4");
				this.m_Ust3event4_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust3event4_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust3event5_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust3event5_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust3event5_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust3event5_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate3/Ust3event5");
				this.m_Ust3event5_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust3event5_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust3event6_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust3event6_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust3event6_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust3event6_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate3/Ust3event6");
				this.m_Ust3event6_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust3event6_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ustate2_Transform
	{
		get
		{
			return null;
		}
	}

	public CanvasGroup Ustate2_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ustate2_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ustate2_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/Ustate2");
				this.m_Ustate2_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_Ustate2_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust2event1_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust2event1_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust2event1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust2event1_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate2/Ust2event1");
				this.m_Ust2event1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust2event1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust2event2_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust2event2_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust2event2_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust2event2_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate2/Ust2event2");
				this.m_Ust2event2_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust2event2_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust2event3_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust2event3_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust2event3_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust2event3_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate2/Ust2event3");
				this.m_Ust2event3_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust2event3_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust2event4_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust2event4_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust2event4_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust2event4_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate2/Ust2event4");
				this.m_Ust2event4_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust2event4_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust2event5_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust2event5_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust2event5_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust2event5_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate2/Ust2event5");
				this.m_Ust2event5_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust2event5_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform Ust2event6_Transform
	{
		get
		{
			return null;
		}
	}

	public Image Ust2event6_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_Ust2event6_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_Ust2event6_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/Ustate2/Ust2event6");
				this.m_Ust2event6_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_Ust2event6_Image;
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
			// AUTOGEN EmotionPanelNewViewCom.get_UEmotionValue_Text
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/PersonalEmotions/UEmotionValue");
				this.m_UEmotionValue_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEmotionValue_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UAttributeBuffTips_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UAttributeBuffTips_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UAttributeBuffTips_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UAttributeBuffTips_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/UAttributeBuffTips");
				this.m_UAttributeBuffTips_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UAttributeBuffTips_Text;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UAllItemParent_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UItem1_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem1_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem1_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem1");
				this.m_UItem1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem1_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem1_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem1_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem1");
				this.m_UItem1_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem1_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem2_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem2_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem2_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem2_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem2");
				this.m_UItem2_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem2_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem2_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem2_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem2_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem2");
				this.m_UItem2_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem2_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem3_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem3_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem3_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem3_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem3");
				this.m_UItem3_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem3_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem3_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem3_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem3_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem3");
				this.m_UItem3_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem3_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem4_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem4_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem4_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem4_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem4");
				this.m_UItem4_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem4_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem4_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem4_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem4_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem4");
				this.m_UItem4_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem4_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem5_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem5_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem5_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem5_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem5");
				this.m_UItem5_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem5_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem5_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem5_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem5_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem5");
				this.m_UItem5_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem5_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem6_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem6_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem6_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem6_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem6");
				this.m_UItem6_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem6_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem6_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem6_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem6_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem6");
				this.m_UItem6_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem6_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem7_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem7_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem7_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem7_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem7");
				this.m_UItem7_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem7_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem7_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem7_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem7_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem7");
				this.m_UItem7_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem7_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem8_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem8_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem8_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem8_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem8");
				this.m_UItem8_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem8_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem8_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem8_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem8_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem8");
				this.m_UItem8_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem8_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem9_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem9_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem9_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem9_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem9");
				this.m_UItem9_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem9_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem9_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem9_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem9_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem9");
				this.m_UItem9_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem9_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem10_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem10_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem10_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem10_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem10");
				this.m_UItem10_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem10_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem10_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem10_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem10_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem10");
				this.m_UItem10_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem10_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem11_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem11_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem11_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem11_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem11");
				this.m_UItem11_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem11_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem11_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem11_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem11_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem11");
				this.m_UItem11_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem11_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UItem12_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UItem12_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem12_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem12_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UAllItemParent/UItem12");
				this.m_UItem12_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UItem12_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UItem12_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UItem12_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UItem12_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UAllItemParent/UItem12");
				this.m_UItem12_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UItem12_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDayItemParent_Transform
	{
		get
		{
			return null;
		}
	}

	public Transform UDayitem1_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UDayitem1_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UDayitem1_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDayitem1_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UDayItemParent/UDayitem1");
				this.m_UDayitem1_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDayitem1_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UDayitem1_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UDayitem1_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDayitem1_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UDayItemParent/UDayitem1");
				this.m_UDayitem1_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UDayitem1_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UDayitem2_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UDayitem2_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UDayitem2_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDayitem2_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UDayItemParent/UDayitem2");
				this.m_UDayitem2_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UDayitem2_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CanvasGroup UDayitem2_CanvasGroup
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UDayitem2_CanvasGroup
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.CanvasGroup pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UDayitem2_CanvasGroup;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.CanvasGroup>(_target, "bg/UDayItemParent/UDayitem2");
				this.m_UDayitem2_CanvasGroup = ((UnityEngine.CanvasGroup)pUVar5);
			}
			return this.m_UDayitem2_CanvasGroup;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UEveryDayFunTips_Transform
	{
		get
		{
			return null;
		}
	}

	public Text UEveryDayFunTips_Text
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UEveryDayFunTips_Text
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Text pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UEveryDayFunTips_Text;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Text>(_target, "bg/tips (1)/UEveryDayFunTips");
				this.m_UEveryDayFunTips_Text = ((UnityEngine.UI.Text)pUVar5);
			}
			return this.m_UEveryDayFunTips_Text;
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
			// AUTOGEN EmotionPanelNewViewCom.get_UcloseBtn_Button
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Button>(_target, "bg/UcloseBtn");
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
			// AUTOGEN EmotionPanelNewViewCom.get_UcloseBtn_Image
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UcloseBtn");
				this.m_UcloseBtn_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UcloseBtn_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform URedTrigger_Transform
	{
		get
		{
			return null;
		}
	}

	public Image URedTrigger_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_URedTrigger_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_URedTrigger_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/URedTrigger");
				this.m_URedTrigger_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_URedTrigger_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UYelloTrigger_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UYelloTrigger_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UYelloTrigger_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UYelloTrigger_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UYelloTrigger");
				this.m_UYelloTrigger_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UYelloTrigger_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGrayTrigger_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UGrayTrigger_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGrayTrigger_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGrayTrigger_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UGrayTrigger");
				this.m_UGrayTrigger_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UGrayTrigger_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform UGreenTrigger_Transform
	{
		get
		{
			return null;
		}
	}

	public Image UGreenTrigger_Image
	{
		get
		{
			// AUTOGEN EmotionPanelNewViewCom.get_UGreenTrigger_Image
			UnityEngine.GameObject _target = default;
			bool cVar2 = default;
			UnityEngine.UI.Image pUVar1 = default;
			UnityEngine.Transform pUVar4 = default;
			UnityEngine.Component pUVar5 = default;
			pUVar1 = this.m_UGreenTrigger_Image;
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
				pUVar5 = UIFindHelper.FindDeepChild<UnityEngine.UI.Image>(_target, "bg/UGreenTrigger");
				this.m_UGreenTrigger_Image = ((UnityEngine.UI.Image)pUVar5);
			}
			return this.m_UGreenTrigger_Image;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
	}

	public EmotionPanelNewViewCom()
	{
	}
}
