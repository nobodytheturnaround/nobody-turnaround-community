using System.Collections.Generic;
using LOLMini;
using UnityEngine;
using UnityEngine.UI;

public class HeroSelect : MonoBehaviour
{
	internal enum heroSelectType
	{
		HeroAll = 0,
		HeroTanKe = 1,
		HeroZhanShi = 2,
		HeroCike = 3,
		HeroFaShi = 4,
		HeroSheShou = 5,
		HeroFuZhu = 6
	}




	public GameObject banTitle;

	public GameObject selectTitle;

	public GameObject leftBanHero;

	public GameObject rightBanHero;

	public GameObject[] playerArr;

	public GameObject leftPlayerBigBorder;

	public GameObject leftPlayerSmallBorder;

	public GameObject rightPlayerBigBorder;

	public GameObject rightPlayerSmallBorder;

	public Toggle[] heroType;

	public ScrollRect heroScroll;

	public GameObject heroPool;

	public GameObject heroSample;

	public GameObject heroSelect;

	public GameObject banButton;

	public GameObject selectButton;

	internal List<HeroData> banHeroList;

	internal Dictionary<HeroData, GameObject> heroList;

	internal heroSelectType selectedHeroType;

	internal HeroData selectedHero;

	internal List<HeroData> selectedHeroList;

	internal int selfPos;

	internal int[] playerSequence;

	internal int currentPlayerIndex;

	internal float sectionTime;

	internal int showTime;

	internal const int countDownTime = 10;

	internal void Start()
	{
	}

	internal void StartHeroSelect()
	{
	}

	internal void SetHeroIcon(GameObject heroIconGo, int heroId)
	{
	}

	public void OnClickBan()
	{
	}

	public void OnClickSelect()
	{
	}

	internal void InitData()
	{
	}

	internal void InitPlayers()
	{
	}

	internal void InitBanHero()
	{
	}

	internal void InitHeroType()
	{
	}

	internal void RefreshHeroList(heroSelectType selectType)
	{
	}

	internal void obf9_1()
	{
	}

	internal void RandomHero()
	{
	}

	internal void Update()
	{
	}

	public HeroSelect()
	{
	}
}
