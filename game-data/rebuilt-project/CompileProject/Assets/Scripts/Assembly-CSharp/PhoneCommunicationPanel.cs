using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class PhoneCommunicationPanel : MonoBehaviour
{
	public enum ChatEnum
	{
		Motion = 1,
		Music = 2,
		Film = 3,
		Food = 4,
		Travel = 5,
		Work = 6,
		Photography = 7,
		News = 8
	}

	public enum CommunicationEnum
	{
		None = 0,
		SelectChat = 1,
		ChatAnim = 2,
		RedBao = 3,
		Appoinment = 4,
		Over = 5,
		FriendNone = 6,
		DeleteFriend = 7,
		JieQianFriend = 8,
		ChatFriend = 9
	}



	public Text NpcName;

	public GameObject chooseOne;

	public GameObject chooseTwo;

	public GameObject chooseThree;

	public GameObject chooseJieQian;

	public IPointerHandler chatBtn;

	public IPointerHandler redbaoBtn;

	public IPointerHandler appointmentBtn;

	[HideInInspector]
	public npcBriefConfig npcConfig;

	public Button returnBtn;

	internal ChatEnum _curChatEnum;

	internal CommunicationEnum _communicationEnum;

	internal int qinmiduAddValue;

	public GameObject meShowObj;

	public GameObject meShowImObj;

	public GameObject otherShowObj;

	public GameObject otherImObj;

	public Transform chatParent;

	public ScrollRect Scroll;

	internal List<GameObject> weChatChildList;

	public IPointerHandler DeleteBtn;

	public IPointerHandler JieQianBtn;

	public IPointerHandler friendappointmentBtn;

	public IPointerHandler Btn100;

	public IPointerHandler Btn500;

	public IPointerHandler Btn1000;

	public GameObject FriendChatAnim;

	internal RandomPhoneFriend rpf;

	internal PhonePanel _phonePanel;

	public ChatEnum CurChatEnum
	{
		get
		{
			// AUTOGEN PhoneCommunicationPanel.get_CurChatEnum
			return this._curChatEnum;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PhoneCommunicationPanel.set_CurChatEnum
			this._curChatEnum = value;
			this.CurConmmunication = (PhoneCommunicationPanel.CommunicationEnum)(2);
			return;
			// END-AUTOGEN
		}
	}

	public CommunicationEnum CurConmmunication
	{
		get
		{
			// AUTOGEN PhoneCommunicationPanel.get_CurConmmunication
			return this._communicationEnum;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal void ProcessBiaoBai()
	{
	}

	public void OnWillShowPanel()
	{
	}

	public void Init()
	{
	}

	internal void SetBtnFunction(IPointerHandler _btn, UnityAction clickAction)
	{
	}

	public void HidePanel()
	{
	}

	public void ShowPanel(npcBriefConfig _npc, PhonePanel p)
	{
	}

	public void ShowPanel(RandomPhoneFriend _rpf, PhonePanel _p)
	{
	}

	public PhoneCommunicationPanel()
	{
	}

	internal void _003Cset_CurConmmunication_003Eb__35_0()
	{
	}

	internal void _003CInit_003Eb__38_0()
	{
	}

	internal void _003CInit_003Eb__38_1()
	{
	}

	internal void _003CInit_003Eb__38_2()
	{
	}

	internal void _003CInit_003Eb__38_3()
	{
	}

	internal void _003CInit_003Eb__38_4()
	{
	}

	internal void _003CInit_003Eb__38_5()
	{
	}

	internal void _003CInit_003Eb__38_6()
	{
	}

	internal void _003CInit_003Eb__38_7()
	{
	}

	internal void _003CInit_003Eb__38_8()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _set_CurConmmunication_b__35_0()
	{
	}

	internal void _Init_b__38_0()
	{
		// AUTOGEN PhoneCommunicationPanel._Init_b__38_0
		PhonePanel pPVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		pPVar1 = this._phonePanel;
		if (pPVar1 != null) {
			if (pPVar1.isFrozen != false) {
				return;
			}
			this.HidePanel();
			pPVar1 = this._phonePanel;
			if (((pPVar1 != null) && (Comma.Seq(pUVar2 = pPVar1.wechatBtn, pUVar2 != null))) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
				pUVar3.Invoke();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _Init_b__38_1()
	{
		// AUTOGEN PhoneCommunicationPanel._Init_b__38_1
		this.CurConmmunication = (PhoneCommunicationPanel.CommunicationEnum)(1);
		return;
		// END-AUTOGEN
	}

	internal void _Init_b__38_2()
	{
		// AUTOGEN PhoneCommunicationPanel._Init_b__38_2
		this.CurConmmunication = (PhoneCommunicationPanel.CommunicationEnum)(7);
		return;
		// END-AUTOGEN
	}

	internal void _Init_b__38_3()
	{
		// AUTOGEN PhoneCommunicationPanel._Init_b__38_3
		this.CurConmmunication = (PhoneCommunicationPanel.CommunicationEnum)(8);
		return;
		// END-AUTOGEN
	}

	internal void _Init_b__38_4()
	{
	}

	internal void _Init_b__38_5()
	{
		// AUTOGEN PhoneCommunicationPanel._Init_b__38_5
		this.CurConmmunication = (PhoneCommunicationPanel.CommunicationEnum)(4);
		return;
		// END-AUTOGEN
	}

	internal void _Init_b__38_6()
	{
	}

	internal void _Init_b__38_7()
	{
	}

	internal void _Init_b__38_8()
	{
	}

	// LAMBDAGEN-END

}
