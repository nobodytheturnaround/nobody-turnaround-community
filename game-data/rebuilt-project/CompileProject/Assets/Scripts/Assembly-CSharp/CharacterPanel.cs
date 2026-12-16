using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public partial class CharacterPanel : MonoBehaviour
{
	public class CharacterItem
	{
		public int npcid;

		public Image head;

		public Text name;

		public Text attitude;

		public Image storyFill;

		public GameObject newFlag;

		public GameObject go;

		public Toggle to;

		public npcBriefConfig brief;

		public NPCFriendShip npcfriendship;

		public bool isShow;

		public CharacterItem()
		{
		}
	}




	internal List<CharacterItem> CharacterItemList;

	internal List<npcBriefConfig> npcBriefConfigs;

	public Button leftBtn;

	public Button rightBtn;

	public Text curpageTxt;

	internal int curpagenum;

	internal int pagenum;

	public CharacterContent Chcontent;

	public CharacterStory ChStory;

	public Sprite nanSprite;

	public Sprite nvSprite;

	internal bool isShow;

	internal int curindex;

	internal float showtime;

	public void OnWillShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	public void OnInit()
	{
	}

	internal void SetToggleValue(npcBriefConfig npc, NPCFriendShip ship)
	{
		// AUTOGEN CharacterPanel.SetToggleValue
		CharacterStory __this_00 = default;
		CharacterContent __this_01 = default;
		if (ship != null) {
			ship.isnew = false;
			__this_00 = this.ChStory;
			if (__this_00 != null) {
				__this_00.SetInfo(npc, ship);
				__this_01 = this.Chcontent;
				if (__this_01 != null) {
					__this_01.Show(npc, ship);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowPanel()
	{
	}

	internal void Update()
	{
	}

	internal void UpdatePageData()
	{
	}

	public CharacterPanel()
	{
	}

	internal void _003COnInit_003Eb__14_1()
	{
	}

	internal void _003COnInit_003Eb__14_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__14_1()
	{
		// AUTOGEN CharacterPanel._OnInit_b__14_1
		FrameWork.AudioManager __this_00 = default;
		int iVar2 = default;
		FrameWork.GameManager pFVar1 = default;
		iVar2 = (int)(this.curpagenum + -1);
		this.curpagenum = iVar2;
		if (iVar2 < 1) {
			this.curpagenum = this.pagenum;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.UpdatePageData();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__14_2()
	{
		// AUTOGEN CharacterPanel._OnInit_b__14_2
		FrameWork.AudioManager __this_00 = default;
		int iVar2 = default;
		FrameWork.GameManager pFVar1 = default;
		iVar2 = (int)(this.curpagenum + 1);
		if (this.pagenum < iVar2) {
			iVar2 = 1;
		}
		this.curpagenum = iVar2;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.UpdatePageData();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
