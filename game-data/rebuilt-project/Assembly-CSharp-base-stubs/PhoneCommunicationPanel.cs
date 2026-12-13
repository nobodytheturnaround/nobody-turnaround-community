using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class PhoneCommunicationPanel : MonoBehaviour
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

	private ChatEnum _curChatEnum;

	private CommunicationEnum _communicationEnum;

	private int qinmiduAddValue;

	public GameObject meShowObj;

	public GameObject meShowImObj;

	public GameObject otherShowObj;

	public GameObject otherImObj;

	public Transform chatParent;

	public ScrollRect Scroll;

	private List<GameObject> weChatChildList;

	public IPointerHandler DeleteBtn;

	public IPointerHandler JieQianBtn;

	public IPointerHandler friendappointmentBtn;

	public IPointerHandler Btn100;

	public IPointerHandler Btn500;

	public IPointerHandler Btn1000;

	public GameObject FriendChatAnim;

	private RandomPhoneFriend rpf;

	private PhonePanel _phonePanel;

	public ChatEnum CurChatEnum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public CommunicationEnum CurConmmunication
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void ProcessBiaoBai()
	{
	}

	public void OnWillShowPanel()
	{
	}

	public void Init()
	{
	}

	private void SetBtnFunction(IPointerHandler _btn, UnityAction clickAction)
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

	private void _003Cset_CurConmmunication_003Eb__35_0()
	{
	}

	private void _003CInit_003Eb__38_0()
	{
	}

	private void _003CInit_003Eb__38_1()
	{
	}

	private void _003CInit_003Eb__38_2()
	{
	}

	private void _003CInit_003Eb__38_3()
	{
	}

	private void _003CInit_003Eb__38_4()
	{
	}

	private void _003CInit_003Eb__38_5()
	{
	}

	private void _003CInit_003Eb__38_6()
	{
	}

	private void _003CInit_003Eb__38_7()
	{
	}

	private void _003CInit_003Eb__38_8()
	{
	}
}
