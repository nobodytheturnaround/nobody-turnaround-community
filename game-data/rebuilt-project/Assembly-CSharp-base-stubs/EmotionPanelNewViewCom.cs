using UnityEngine;
using UnityEngine.UI;

public class EmotionPanelNewViewCom : MonoBehaviour
{
	private Transform m_UEmotionSlider_Transform;

	private Image m_UEmotionSlider_Image;

	private Transform m_URedEmotion_Transform;

	private Image m_URedEmotion_Image;

	private CanvasGroup m_URedEmotion_CanvasGroup;

	private Transform m_UDRedColor_Transform;

	private Image m_UDRedColor_Image;

	private Transform m_URedMaxValue_Transform;

	private Text m_URedMaxValue_Text;

	private Transform m_URedDesc_Transform;

	private Text m_URedDesc_Text;

	private Transform m_UYelloEmotion_Transform;

	private Image m_UYelloEmotion_Image;

	private CanvasGroup m_UYelloEmotion_CanvasGroup;

	private Transform m_UDYelloColor_Transform;

	private Image m_UDYelloColor_Image;

	private Transform m_UYelloMaxValue_Transform;

	private Text m_UYelloMaxValue_Text;

	private Transform m_UYelloDesc_Transform;

	private Text m_UYelloDesc_Text;

	private Transform m_UGaryEmotion_Transform;

	private Image m_UGaryEmotion_Image;

	private CanvasGroup m_UGaryEmotion_CanvasGroup;

	private Transform m_UDGrayColor_Transform;

	private Image m_UDGrayColor_Image;

	private Transform m_UGrayMaxValue_Transform;

	private Text m_UGrayMaxValue_Text;

	private Transform m_UGrayDesc_Transform;

	private Text m_UGrayDesc_Text;

	private Transform m_UGreenEmotion_Transform;

	private Image m_UGreenEmotion_Image;

	private CanvasGroup m_UGreenEmotion_CanvasGroup;

	private Transform m_UDGreenColor_Transform;

	private Image m_UDGreenColor_Image;

	private Transform m_UGreeMaxValue_Transform;

	private Text m_UGreeMaxValue_Text;

	private Transform m_UGreenDesc_Transform;

	private Text m_UGreenDesc_Text;

	private Transform m_Ustate3_Transform;

	private CanvasGroup m_Ustate3_CanvasGroup;

	private Transform m_Ust3event1_Transform;

	private Image m_Ust3event1_Image;

	private Transform m_Ust3event2_Transform;

	private Image m_Ust3event2_Image;

	private Transform m_Ust3event3_Transform;

	private Image m_Ust3event3_Image;

	private Transform m_Ust3event4_Transform;

	private Image m_Ust3event4_Image;

	private Transform m_Ust3event5_Transform;

	private Image m_Ust3event5_Image;

	private Transform m_Ust3event6_Transform;

	private Image m_Ust3event6_Image;

	private Transform m_Ustate2_Transform;

	private CanvasGroup m_Ustate2_CanvasGroup;

	private Transform m_Ust2event1_Transform;

	private Image m_Ust2event1_Image;

	private Transform m_Ust2event2_Transform;

	private Image m_Ust2event2_Image;

	private Transform m_Ust2event3_Transform;

	private Image m_Ust2event3_Image;

	private Transform m_Ust2event4_Transform;

	private Image m_Ust2event4_Image;

	private Transform m_Ust2event5_Transform;

	private Image m_Ust2event5_Image;

	private Transform m_Ust2event6_Transform;

	private Image m_Ust2event6_Image;

	private Transform m_UEmotionValue_Transform;

	private Text m_UEmotionValue_Text;

	private Transform m_UAttributeBuffTips_Transform;

	private Text m_UAttributeBuffTips_Text;

	private Transform m_UAllItemParent_Transform;

	private Transform m_UItem1_Transform;

	private Image m_UItem1_Image;

	private CanvasGroup m_UItem1_CanvasGroup;

	private Transform m_UItem2_Transform;

	private Image m_UItem2_Image;

	private CanvasGroup m_UItem2_CanvasGroup;

	private Transform m_UItem3_Transform;

	private Image m_UItem3_Image;

	private CanvasGroup m_UItem3_CanvasGroup;

	private Transform m_UItem4_Transform;

	private Image m_UItem4_Image;

	private CanvasGroup m_UItem4_CanvasGroup;

	private Transform m_UItem5_Transform;

	private Image m_UItem5_Image;

	private CanvasGroup m_UItem5_CanvasGroup;

	private Transform m_UItem6_Transform;

	private Image m_UItem6_Image;

	private CanvasGroup m_UItem6_CanvasGroup;

	private Transform m_UItem7_Transform;

	private Image m_UItem7_Image;

	private CanvasGroup m_UItem7_CanvasGroup;

	private Transform m_UItem8_Transform;

	private Image m_UItem8_Image;

	private CanvasGroup m_UItem8_CanvasGroup;

	private Transform m_UItem9_Transform;

	private Image m_UItem9_Image;

	private CanvasGroup m_UItem9_CanvasGroup;

	private Transform m_UItem10_Transform;

	private Image m_UItem10_Image;

	private CanvasGroup m_UItem10_CanvasGroup;

	private Transform m_UItem11_Transform;

	private Image m_UItem11_Image;

	private CanvasGroup m_UItem11_CanvasGroup;

	private Transform m_UItem12_Transform;

	private Image m_UItem12_Image;

	private CanvasGroup m_UItem12_CanvasGroup;

	private Transform m_UDayItemParent_Transform;

	private Transform m_UDayitem1_Transform;

	private Image m_UDayitem1_Image;

	private CanvasGroup m_UDayitem1_CanvasGroup;

	private Transform m_UDayitem2_Transform;

	private Image m_UDayitem2_Image;

	private CanvasGroup m_UDayitem2_CanvasGroup;

	private Transform m_UEveryDayFunTips_Transform;

	private Text m_UEveryDayFunTips_Text;

	private Transform m_UcloseBtn_Transform;

	private Button m_UcloseBtn_Button;

	private Image m_UcloseBtn_Image;

	private Transform m_URedTrigger_Transform;

	private Image m_URedTrigger_Image;

	private Transform m_UYelloTrigger_Transform;

	private Image m_UYelloTrigger_Image;

	private Transform m_UGrayTrigger_Transform;

	private Image m_UGrayTrigger_Image;

	private Transform m_UGreenTrigger_Transform;

	private Image m_UGreenTrigger_Image;

	private Transform uiTransform;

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

	private void Awake()
	{
	}

	public EmotionPanelNewViewCom()
	{
	}
}
