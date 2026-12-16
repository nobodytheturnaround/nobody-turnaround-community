using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

public partial class PhoneFriendsPanel : MonoBehaviour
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
		// AUTOGEN PhoneFriendsPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.returnBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.returnBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__10_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__10_0()
	{
		// AUTOGEN PhoneFriendsPanel._OnInit_b__10_0
		this.HidePanel();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
