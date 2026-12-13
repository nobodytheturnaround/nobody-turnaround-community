using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using MemoryCheck;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class CreateRole : BasePanel
{
	public class wordinfo
	{
		public GameObject go;

		public GameObject words;

		public GameObject jia;

		public Image bg;

		public Text text;

		public int labelid;

		public BasicLableConfig config;

		public wordinfo()
		{
		}
	}










	public const int CloesNum = 5;

	public const int initClothesID = 3;

	public const int initHead = 2;

	public GameObject Model;

	public Text roleDescText;

	public Button nanBtn;

	public Button nvBtn;

	public Button leftheadBtn;

	public Button rightheadBtn;

	public Text HeadName;

	private int HeadIndex;

	public Button leftBtn;

	public Button rightBtn;

	public Text clothesName;

	private ItemChothesConfig[] clothesArray;

	private int ClothesIndex;

	public GameObject phyGo;

	public Button phyaddbtn;

	public Button phyreducebtn;

	public Text phyText;

	private byte phypoints;

	public GameObject menGo;

	public Button menaddbtn;

	public Button menreducebtn;

	public Text menText;

	private byte menpoints;

	public GameObject agaGo;

	public Button agaaddbtn;

	public Button agareducebtn;

	public Text adaText;

	private byte adapoints;

	public GameObject inerGo;

	public Button inteaddbtn;

	public Button intereducebtn;

	public Text inteText;

	private byte intepoints;

	public Text attributeText;

	private int initPhyLevel;

	private int initmenLevel;

	private int initagaLevel;

	private int initinteLevel;

	private MemoryInt initattributePoints;

	private MemoryInt _attributePoints;

	public GameObject randomWordsobj;

	public GameObject AttributePointsobj;

	public GameObject buttonGroup1;

	public GameObject buttonGroup2;

	public Button returnBtn;

	public Button startBtn;

	public Button changeBtn;

	public Button confirmBtm;

	public Button returnStoryBtn;

	public Transform workParent;

	public Sprite negativeSprite;

	public Sprite positiveSprite;

	public Sprite specialSprite;

	private List<wordinfo> wordlist;

	private List<int> obf9_1;

	public Dropdown specialDropDown;

	public Dropdown PositDropdown;

	public Dropdown NegaDropdown;

	public Text passWordText;

	public Transform selectParent;

	public Transform specialSelect;

	public Transform positSelect;

	public Transform negaSelect;

	public Text workDescText;

	public Transform wordsContent;

	private bool _isSelectCloseing;

	private GameOtherData _gameOtherData;

	private float _gameOtherDataMoney;

	private int _gameOtherDataMorality;

	private int _gameOtherDataPoint;

	private int _attPointLableAdd;

	private int _storyId;

	private RoleSettingConfig _curRoleSettingConfig;

	private int _selectTargetId;

	private bool _isActIofTranslation;

	private int AttributePoints
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	private void HideSelect()
	{
	}

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	private void InitHeadAndClothes()
	{
	}

	private void ChangeClothes()
	{
	}

	private void obf10_2()
	{
	}

	private void InitAttributePanel()
	{
	}

	private void RefreshAttribute()
	{
	}

	private void RandomWorldFirst()
	{
	}

	private void RandomWords()
	{
	}

	private void CalcRandomPositiveWords(int wordsIndex)
	{
	}

	private void CalcRandomNageWords(int wordsIndex)
	{
	}

	private bool IsConfict(int labelId)
	{
		return default;
	}

	private void UpdateWorldInfo(int wordsIndex, BasicLableConfig cfg)
	{
	}

	private void ShowSelect(Transform tran, List<BasicLableConfig> cfg, int wordIndex)
	{
	}

	private void SetMark(Image img, BasicLableConfig cfg)
	{
	}

	private void ShowSpecialSelect()
	{
	}

	private void ShowPositSelect(int index)
	{
	}

	private void ShowNegaSelect(int index)
	{
	}

	private void NewGame()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void Update()
	{
	}

	private void RefInitAtts()
	{
	}

	public CreateRole()
	{
	}

	private void _003COnInit_003Eb__82_0()
	{
	}

	private void _003COnInit_003Eb__82_1()
	{
	}

	private void _003COnInit_003Eb__82_2()
	{
	}

	private void _003CInitHeadAndClothes_003Eb__86_1()
	{
	}

	private void _003CInitHeadAndClothes_003Eb__86_2()
	{
	}

	private void _003CInitHeadAndClothes_003Eb__86_3()
	{
	}

	private void _003CInitHeadAndClothes_003Eb__86_4()
	{
	}

	private void _003CInitAttributePanel_003Eb__89_0()
	{
	}

	private void _003CInitAttributePanel_003Eb__89_1()
	{
	}

	private void _003CInitAttributePanel_003Eb__89_2()
	{
	}

	private void _003CInitAttributePanel_003Eb__89_3()
	{
	}

	private void _003CInitAttributePanel_003Eb__89_4()
	{
	}

	private void _003CInitAttributePanel_003Eb__89_5()
	{
	}

	private void _003CInitAttributePanel_003Eb__89_6()
	{
	}

	private void _003CInitAttributePanel_003Eb__89_7()
	{
	}

	private bool _003CRandomWorldFirst_003Eb__91_0(BasicLableConfig e)
	{
		return default;
	}

	private bool _003CRandomWorldFirst_003Eb__91_1(BasicLableConfig e)
	{
		return default;
	}

	private bool _003CRandomWords_003Eb__92_0(BasicLableConfig e)
	{
		return default;
	}

	private bool _003CCalcRandomPositiveWords_003Eb__93_0(BasicLableConfig e)
	{
		return default;
	}

	private bool _003CCalcRandomNageWords_003Eb__94_0(BasicLableConfig e)
	{
		return default;
	}

	private bool _003CShowSpecialSelect_003Eb__99_0(BasicLableConfig e)
	{
		return default;
	}

	private bool _003CShowPositSelect_003Eb__100_0(BasicLableConfig e)
	{
		return default;
	}

	private bool _003CShowNegaSelect_003Eb__101_0(BasicLableConfig e)
	{
		return default;
	}
}
