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
			return null;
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
			return null;
		}
	}

	public CanvasGroup URedEmotion_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
		}
	}

	public CanvasGroup UYelloEmotion_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
		}
	}

	public CanvasGroup UGaryEmotion_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
		}
	}

	public CanvasGroup UGreenEmotion_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem1_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem2_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem3_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem4_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem5_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem6_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem7_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem8_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem9_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem10_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem11_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UItem12_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UDayitem1_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public CanvasGroup UDayitem2_CanvasGroup
	{
		get
		{
			return null;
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
			return null;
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
			return null;
		}
	}

	public Image UcloseBtn_Image
	{
		get
		{
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
		}
	}

	internal void Awake()
	{
	}

	public EmotionPanelNewViewCom()
	{
	}
}
