using UnityEngine;
using UnityEngine.UI;

public class ItemDiscardingPanelViewCom : MonoBehaviour
{
	private Transform m_UTrashCan_Transform;

	private CanvasGroup m_UTrashCan_CanvasGroup;

	private Transform m_UTrashCanImage_Transform;

	private Image m_UTrashCanImage_Image;

	private Transform m_UMyBag_Transform;

	private CanvasGroup m_UMyBag_CanvasGroup;

	private Transform m_UMyMoney_Transform;

	private Text m_UMyMoney_Text;

	private Transform m_UWardrobeto_Transform;

	private Toggle m_UWardrobeto_Toggle;

	private Image m_UWardrobeto_Image;

	private Transform m_UGarbageto_Transform;

	private Toggle m_UGarbageto_Toggle;

	private Image m_UGarbageto_Image;

	private Transform m_UBagto_Transform;

	private Toggle m_UBagto_Toggle;

	private Image m_UBagto_Image;

	private Transform m_UToolto_Transform;

	private Toggle m_UToolto_Toggle;

	private Image m_UToolto_Image;

	private Transform m_UTitle_Transform;

	private Text m_UTitle_Text;

	private Transform m_UDesc_Transform;

	private Text m_UDesc_Text;

	private Transform m_ULabel_Transform;

	private Text m_ULabel_Text;

	private Transform m_UBag_Transform;

	private ScrollRect m_UBag_ScrollRect;

	private Image m_UBag_Image;

	private Transform m_UWardrobe_Transform;

	private ScrollRect m_UWardrobe_ScrollRect;

	private Image m_UWardrobe_Image;

	private Transform m_UGarbage_Transform;

	private ScrollRect m_UGarbage_ScrollRect;

	private Image m_UGarbage_Image;

	private Transform m_UTool_Transform;

	private ScrollRect m_UTool_ScrollRect;

	private Image m_UTool_Image;

	private Transform m_UWeightBar_Transform;

	private Image m_UWeightBar_Image;

	private Transform m_UNoticePanel_Transform;

	private Image m_UNoticePanel_Image;

	private Canvas m_UNoticePanel_Canvas;

	private Transform m_UDCloseBtn_Transform;

	private Button m_UDCloseBtn_Button;

	private Image m_UDCloseBtn_Image;

	private Transform m_UDragParent_Transform;

	private Transform uiTransform;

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
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
		}
	}

	public Image UWardrobeto_Image
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public Image UGarbageto_Image
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public Image UBagto_Image
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public Image UToolto_Image
	{
		get
		{
			return null;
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
			return null;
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
			return null;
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
			return null;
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
			return null;
		}
	}

	public Image UBag_Image
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public Image UWardrobe_Image
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public Image UGarbage_Image
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public Image UTool_Image
	{
		get
		{
			return null;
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
			return null;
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
			return null;
		}
	}

	public Canvas UNoticePanel_Canvas
	{
		get
		{
			return null;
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
			return null;
		}
	}

	public Image UDCloseBtn_Image
	{
		get
		{
			return null;
		}
	}

	public Transform UDragParent_Transform
	{
		get
		{
			return null;
		}
	}

	private void Awake()
	{
	}

	public ItemDiscardingPanelViewCom()
	{
	}
}
