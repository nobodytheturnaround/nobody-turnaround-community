using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class CharacterPanel : MonoBehaviour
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




	private List<CharacterItem> CharacterItemList;

	private List<npcBriefConfig> npcBriefConfigs;

	public Button leftBtn;

	public Button rightBtn;

	public Text curpageTxt;

	private int curpagenum;

	private int pagenum;

	public CharacterContent Chcontent;

	public CharacterStory ChStory;

	public Sprite nanSprite;

	public Sprite nvSprite;

	private bool isShow;

	private int curindex;

	private float showtime;

	public void OnWillShowPanel()
	{
	}

	public void HidePanel()
	{
	}

	public void OnInit()
	{
	}

	private void SetToggleValue(npcBriefConfig npc, NPCFriendShip ship)
	{
	}

	public void ShowPanel()
	{
	}

	private void Update()
	{
	}

	private void UpdatePageData()
	{
	}

	public CharacterPanel()
	{
	}

	private void _003COnInit_003Eb__14_1()
	{
	}

	private void _003COnInit_003Eb__14_2()
	{
	}
}
