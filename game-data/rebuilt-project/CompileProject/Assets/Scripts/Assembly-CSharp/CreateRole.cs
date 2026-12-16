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

public partial class CreateRole : BasePanel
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

	internal int HeadIndex;

	public Button leftBtn;

	public Button rightBtn;

	public Text clothesName;

	internal ItemChothesConfig[] clothesArray;

	internal int ClothesIndex;

	public GameObject phyGo;

	public Button phyaddbtn;

	public Button phyreducebtn;

	public Text phyText;

	internal byte phypoints;

	public GameObject menGo;

	public Button menaddbtn;

	public Button menreducebtn;

	public Text menText;

	internal byte menpoints;

	public GameObject agaGo;

	public Button agaaddbtn;

	public Button agareducebtn;

	public Text adaText;

	internal byte adapoints;

	public GameObject inerGo;

	public Button inteaddbtn;

	public Button intereducebtn;

	public Text inteText;

	internal byte intepoints;

	public Text attributeText;

	internal int initPhyLevel;

	internal int initmenLevel;

	internal int initagaLevel;

	internal int initinteLevel;

	internal MemoryInt initattributePoints;

	internal MemoryInt _attributePoints;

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

	internal List<wordinfo> wordlist;

	internal List<int> obf9_1;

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

	internal bool _isSelectCloseing;

	internal GameOtherData _gameOtherData;

	internal float _gameOtherDataMoney;

	internal int _gameOtherDataMorality;

	internal int _gameOtherDataPoint;

	internal int _attPointLableAdd;

	internal int _storyId;

	internal RoleSettingConfig _curRoleSettingConfig;

	internal int _selectTargetId;

	internal bool _isActIofTranslation;

	internal int AttributePoints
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

	internal void HideSelect()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN CreateRole.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x6c);
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	internal void InitHeadAndClothes()
	{
	}

	internal void ChangeClothes()
	{
	}

	internal void obf10_2()
	{
	}

	internal void InitAttributePanel()
	{
		// AUTOGEN CreateRole.InitAttributePanel
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.phypoints = 0;
		this.menpoints = 0;
		this.adapoints = 0;
		this.intepoints = 0;
		pUVar1 = this.phyaddbtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.phyaddbtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._InitAttributePanel_b__89_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pUVar1 = this.phyreducebtn;
					if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
						pUVar2.RemoveAllListeners();
						pUVar1 = this.phyreducebtn;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._InitAttributePanel_b__89_1);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								pUVar1 = this.menaddbtn;
								if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
									pUVar2.RemoveAllListeners();
									pUVar1 = this.menaddbtn;
									if (pUVar1 != null) {
										pUVar2 = pUVar1.onClick;
										lVar4 = new UnityEngine.Events.UnityAction(this._InitAttributePanel_b__89_2);
										if (pUVar2 != null) {
											pUVar2.AddListener(lVar4);
											pUVar1 = this.menreducebtn;
											if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
												pUVar2.RemoveAllListeners();
												pUVar1 = this.menreducebtn;
												if (pUVar1 != null) {
													pUVar2 = pUVar1.onClick;
													lVar4 = new UnityEngine.Events.UnityAction(this._InitAttributePanel_b__89_3);
													if (pUVar2 != null) {
														pUVar2.AddListener(lVar4);
														pUVar1 = this.agaaddbtn;
														if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
															pUVar2.RemoveAllListeners();
															pUVar1 = this.agaaddbtn;
															if (pUVar1 != null) {
																pUVar2 = pUVar1.onClick;
																lVar4 = new UnityEngine.Events.UnityAction(this._InitAttributePanel_b__89_4);
																if (pUVar2 != null) {
																	pUVar2.AddListener(lVar4);
																	pUVar1 = this.agareducebtn;
																	if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
																		pUVar2.RemoveAllListeners();
																		pUVar1 = this.agareducebtn;
																		if (pUVar1 != null) {
																			pUVar2 = pUVar1.onClick;
																			lVar4 = new UnityEngine.Events.UnityAction(this._InitAttributePanel_b__89_5);
																			if (pUVar2 != null) {
																				pUVar2.AddListener(lVar4);
																				pUVar1 = this.inteaddbtn;
																				if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
																					pUVar2.RemoveAllListeners();
																					pUVar1 = this.inteaddbtn;
																					if (pUVar1 != null) {
																						pUVar2 = pUVar1.onClick;
																						lVar4 = new UnityEngine.Events.UnityAction(this._InitAttributePanel_b__89_6);
																						if (pUVar2 != null) {
																							pUVar2.AddListener(lVar4);
																							pUVar1 = this.intereducebtn;
																							if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
																								pUVar2.RemoveAllListeners();
																								pUVar1 = this.intereducebtn;
																								if (pUVar1 != null) {
																									pUVar2 = pUVar1.onClick;
																									lVar4 = new UnityEngine.Events.UnityAction(this._InitAttributePanel_b__89_7);
																									if (pUVar2 != null) {
																										pUVar2.AddListener(lVar4);
																										return;
																									}
																								}
																							}
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void RefreshAttribute()
	{
	}

	internal void RandomWorldFirst()
	{
	}

	internal void RandomWords()
	{
	}

	internal void CalcRandomPositiveWords(int wordsIndex)
	{
	}

	internal void CalcRandomNageWords(int wordsIndex)
	{
	}

	internal bool IsConfict(int labelId)
	{
		return default;
	}

	internal void UpdateWorldInfo(int wordsIndex, BasicLableConfig cfg)
	{
	}

	internal void ShowSelect(Transform tran, List<BasicLableConfig> cfg, int wordIndex)
	{
	}

	internal void SetMark(Image img, BasicLableConfig cfg)
	{
	}

	internal void ShowSpecialSelect()
	{
	}

	internal void ShowPositSelect(int index)
	{
	}

	internal void ShowNegaSelect(int index)
	{
	}

	internal void NewGame()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void Update()
	{
		// AUTOGEN CreateRole.Update
		bool cVar1 = default;
		cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(1));
		if (!cVar1) {
			return;
		}
		this.HideSelect();
		return;
		// END-AUTOGEN
	}

	internal void RefInitAtts()
	{
	}

	public CreateRole()
	{
	}

	internal void _003COnInit_003Eb__82_0()
	{
	}

	internal void _003COnInit_003Eb__82_1()
	{
	}

	internal void _003COnInit_003Eb__82_2()
	{
	}

	internal void _003CInitHeadAndClothes_003Eb__86_1()
	{
	}

	internal void _003CInitHeadAndClothes_003Eb__86_2()
	{
	}

	internal void _003CInitHeadAndClothes_003Eb__86_3()
	{
	}

	internal void _003CInitHeadAndClothes_003Eb__86_4()
	{
	}

	internal void _003CInitAttributePanel_003Eb__89_0()
	{
	}

	internal void _003CInitAttributePanel_003Eb__89_1()
	{
	}

	internal void _003CInitAttributePanel_003Eb__89_2()
	{
	}

	internal void _003CInitAttributePanel_003Eb__89_3()
	{
	}

	internal void _003CInitAttributePanel_003Eb__89_4()
	{
	}

	internal void _003CInitAttributePanel_003Eb__89_5()
	{
	}

	internal void _003CInitAttributePanel_003Eb__89_6()
	{
	}

	internal void _003CInitAttributePanel_003Eb__89_7()
	{
	}

	internal bool _003CRandomWorldFirst_003Eb__91_0(BasicLableConfig e)
	{
		return default;
	}

	internal bool _003CRandomWorldFirst_003Eb__91_1(BasicLableConfig e)
	{
		return default;
	}

	internal bool _003CRandomWords_003Eb__92_0(BasicLableConfig e)
	{
		return default;
	}

	internal bool _003CCalcRandomPositiveWords_003Eb__93_0(BasicLableConfig e)
	{
		return default;
	}

	internal bool _003CCalcRandomNageWords_003Eb__94_0(BasicLableConfig e)
	{
		return default;
	}

	internal bool _003CShowSpecialSelect_003Eb__99_0(BasicLableConfig e)
	{
		return default;
	}

	internal bool _003CShowPositSelect_003Eb__100_0(BasicLableConfig e)
	{
		return default;
	}

	internal bool _003CShowNegaSelect_003Eb__101_0(BasicLableConfig e)
	{
		return default;
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__82_0()
	{
	}

	internal void _OnInit_b__82_1()
	{
		// AUTOGEN CreateRole._OnInit_b__82_1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.RandomWords();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__82_2()
	{
	}

	internal void _InitHeadAndClothes_b__86_1()
	{
	}

	internal void _InitHeadAndClothes_b__86_2()
	{
	}

	internal void _InitHeadAndClothes_b__86_3()
	{
	}

	internal void _InitHeadAndClothes_b__86_4()
	{
	}

	internal void _InitAttributePanel_b__89_0()
	{
	}

	internal void _InitAttributePanel_b__89_1()
	{
	}

	internal void _InitAttributePanel_b__89_2()
	{
	}

	internal void _InitAttributePanel_b__89_3()
	{
	}

	internal void _InitAttributePanel_b__89_4()
	{
	}

	internal void _InitAttributePanel_b__89_5()
	{
	}

	internal void _InitAttributePanel_b__89_6()
	{
	}

	internal void _InitAttributePanel_b__89_7()
	{
	}

	// LAMBDAGEN-END

}
