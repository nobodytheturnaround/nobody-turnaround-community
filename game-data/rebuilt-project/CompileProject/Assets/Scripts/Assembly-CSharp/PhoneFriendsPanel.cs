using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public class PhoneFriendsPanel : MonoBehaviour
{





	public Transform peopleParent;

	public GameObject PeoplePrefab;

	public GameObject warning;

	public Button returnBtn;

	internal List<GameObject> childPrefabList;

	internal bool isloadnpcconfig;

	internal void OnWillShowPanel()
	{
	}

	internal void OpenNPCChatPanel(npcBriefConfig npcConfig)
	{
	}

	internal void OpenRandomFriendChatPanel(RandomPhoneFriend _rpf, GameObject go)
	{
	}

	internal void OpenChatPanel(npcBriefConfig config)
	{
	}

	public void OnInit()
	{
	}

	public void HidePanel()
	{
	}

	public void ShowPanel()
	{
		// AUTOGEN PhoneFriendsPanel.ShowPanel
		UnityEngine.GameObject lVar2 = default;
		this.OnWillShowPanel();
		lVar2 = this.gameObject;
		lVar2.SetActive(true);
		return;
		// END-AUTOGEN
	}

	public PhoneFriendsPanel()
	{
	}

	internal void _003COnInit_003Eb__10_0()
	{
	}
}
