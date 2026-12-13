using System.Collections.Generic;
using LOLMini;
using UnityEngine;
using UnityEngine.UI;

public class HeroSelect : MonoBehaviour
{
	private enum heroSelectType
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

	private List<HeroData> banHeroList;

	private Dictionary<HeroData, GameObject> heroList;

	private heroSelectType selectedHeroType;

	private HeroData selectedHero;

	private List<HeroData> selectedHeroList;

	private int selfPos;

	private int[] playerSequence;

	private int currentPlayerIndex;

	private float sectionTime;

	private int showTime;

	private const int countDownTime = 10;

	private void Start()
	{
	}

	private void StartHeroSelect()
	{
	}

	private void SetHeroIcon(GameObject heroIconGo, int heroId)
	{
	}

	public void OnClickBan()
	{
	}

	public void OnClickSelect()
	{
	}

	private void InitData()
	{
	}

	private void InitPlayers()
	{
	}

	private void InitBanHero()
	{
	}

	private void InitHeroType()
	{
	}

	private void RefreshHeroList(heroSelectType selectType)
	{
	}

	private void obf9_1()
	{
	}

	private void RandomHero()
	{
	}

	private void Update()
	{
	}

	public HeroSelect()
	{
	}
}
