using Beebyte.Obfuscator;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class GMPanel : BasePanel
{
	public Button addTaskBtn;

	public InputField addTaskInput;

	public Button addMainTaskBtn;

	public InputField addMainTaskInput;

	public Button CompleteTaskBtn;

	public InputField CompleteTaskInput;

	public Button jumpdayBtn;

	public InputField jumpdayInput;

	public Button OpenWorkStartBtn;

	public InputField workIdInput;

	public Button addshipBtn;

	public InputField shipnpcInput;

	public Button addfriendBtn;

	public InputField friendInput;

	public GameObject innerObj;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN GMPanel.OnWillShowPanel
		bool cVar2 = default;
		SteamTool pSVar1 = default;
		pSVar1 = SteamTool.Instance;
		cVar2 = Cv.B((pSVar1 == null));
		Extension.SetVisable(this.innerObj, Cv.B(cVar2));
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
		// AUTOGEN GMPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.addTaskBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.addTaskBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__16_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pUVar1 = this.addMainTaskBtn;
					if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
						pUVar2.RemoveAllListeners();
						pUVar1 = this.addMainTaskBtn;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__16_1);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								pUVar1 = this.CompleteTaskBtn;
								if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
									pUVar2.RemoveAllListeners();
									pUVar1 = this.CompleteTaskBtn;
									if (pUVar1 != null) {
										pUVar2 = pUVar1.onClick;
										lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__16_2);
										if (pUVar2 != null) {
											pUVar2.AddListener(lVar4);
											pUVar1 = this.jumpdayBtn;
											if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
												pUVar2.RemoveAllListeners();
												pUVar1 = this.jumpdayBtn;
												if (pUVar1 != null) {
													pUVar2 = pUVar1.onClick;
													lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__16_3);
													if (pUVar2 != null) {
														pUVar2.AddListener(lVar4);
														pUVar1 = this.OpenWorkStartBtn;
														if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
															pUVar2.RemoveAllListeners();
															pUVar1 = this.OpenWorkStartBtn;
															if (pUVar1 != null) {
																pUVar2 = pUVar1.onClick;
																lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__16_4);
																if (pUVar2 != null) {
																	pUVar2.AddListener(lVar4);
																	pUVar1 = this.addshipBtn;
																	if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
																		pUVar2.RemoveAllListeners();
																		pUVar1 = this.addshipBtn;
																		if (pUVar1 != null) {
																			pUVar2 = pUVar1.onClick;
																			lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__16_5);
																			if (pUVar2 != null) {
																				pUVar2.AddListener(lVar4);
																				pUVar1 = this.addfriendBtn;
																				if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
																					pUVar2.RemoveAllListeners();
																					pUVar1 = this.addfriendBtn;
																					if (pUVar1 != null) {
																						pUVar2 = pUVar1.onClick;
																						lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__16_6);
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
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	public override void HidePanel()
	{
	}

	public void RecoverPlayerState()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	[SkipRename]
	public void OpenBikePanel()
	{
	}

	public void ToGirlFriend()
	{
	}

	public void ToUnlockChallenge()
	{
		// AUTOGEN GMPanel.ToUnlockChallenge
		FrameWork.GameManager pFVar1 = default;
		FrameWork.SaveManager pFVar2 = default;
		FrameWork.GameOtherData pFVar3 = default;
		FrameWork.StoryUnLockData pFVar4 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SaveManager, pFVar2 != null))) && (Comma.Seq(pFVar3 = pFVar2.gameotherdata, pFVar3 != null))) && (Comma.Seq(pFVar4 = pFVar3.unlockData, pFVar4 != null))) {
			if ((long)pFVar4.Story4 == 1) {
				return;
			}
			pFVar4.Story4 = 1;
			pFVar1 = FrameWork.GameManager.Instance;
			if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SaveManager, pFVar2 != null))) && ((Comma.Seq(pFVar3 = pFVar2.gameotherdata, pFVar3 != null && (Comma.Seq(pFVar4 = pFVar3.unlockData, pFVar4 != null)))))) {
				pFVar4.Story5 = 1;
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SaveManager, pFVar2 != null))) {
					pFVar2.SaveGameOtherData();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	[SkipRename]
	public void UnLoadRankLabel()
	{
	}

	[SkipRename]
	public void OpenOnLineShopPanel()
	{
	}

	[SkipRename]
	public void AddHealthy()
	{
	}

	[SkipRename]
	public void ReduceHealthy()
	{
	}

	[SkipRename]
	public void AddMoney()
	{
	}

	[SkipRename]
	public void ReduceMoney()
	{
	}

	[SkipRename]
	public void OpenJumpTimePanel()
	{
	}

	[SkipRename]
	public void GetAllFourStartZhengshu()
	{
	}

	[SkipRename]
	public void AddInjured()
	{
	}

	[SkipRename]
	public void RemoveInjured()
	{
	}

	[SkipRename]
	public void AddWound()
	{
	}

	[SkipRename]
	public void RemoveWound()
	{
	}

	[SkipRename]
	public void AddSick()
	{
	}

	[SkipRename]
	public void RemoveSick()
	{
	}

	[SkipRename]
	public void AddDisease()
	{
	}

	[SkipRename]
	public void RemoveDisease()
	{
	}

	[SkipRename]
	public void AddIntelligence()
	{
		// AUTOGEN GMPanel.AddIntelligence
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)3, 300);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddTalent()
	{
		// AUTOGEN GMPanel.AddTalent
		PlayerConf __this_00 = default;
		int iVar3 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		iVar3 = (int)(__this_00.TalentPoints);
		__this_00.TalentPoints = iVar3 + 0x32;
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddPhysic()
	{
		// AUTOGEN GMPanel.AddPhysic
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)4, 300);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddMentality()
	{
		// AUTOGEN GMPanel.AddMentality
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)5, 300);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddAgility()
	{
		// AUTOGEN GMPanel.AddAgility
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)6, 300);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddFood()
	{
		// AUTOGEN GMPanel.AddFood
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)0xb, 10);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void ReduceFood()
	{
		// AUTOGEN GMPanel.ReduceFood
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)0xb, -10);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddHygiene()
	{
		// AUTOGEN GMPanel.AddHygiene
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)0xc, 10);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void ReduceHygine()
	{
		// AUTOGEN GMPanel.ReduceHygine
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)0xc, -10);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddClean()
	{
		// AUTOGEN GMPanel.AddClean
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)0xd, 10);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddExpValue()
	{
	}

	[SkipRename]
	public void ReduceClean()
	{
		// AUTOGEN GMPanel.ReduceClean
		FrameWork.PlayerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ModifyPlayerAttribute((PlayerAttribute)0xd, -10);
		return;
		// END-AUTOGEN
	}

	[SkipRename]
	public void AddEmotion()
	{
	}

	[SkipRename]
	public void ReduceEmotion()
	{
	}

	public void AddRenYuan()
	{
	}

	[SkipRename]
	public void ShowReceiveTaskList()
	{
	}

	[SkipRename]
	public void ShowCompleteTaskList()
	{
	}

	[SkipRename]
	public void ShowDelayTaskList()
	{
	}

	[SkipRename]
	public void ShowDelayAcceptTaskList()
	{
	}

	[SkipRename]
	public void AddStamina()
	{
	}

	[SkipRename]
	public void ReduceStamina()
	{
	}

	public GMPanel()
	{
	}

	internal void _003COnInit_003Eb__16_0()
	{
	}

	internal void _003COnInit_003Eb__16_1()
	{
	}

	internal void _003COnInit_003Eb__16_2()
	{
	}

	internal void _003COnInit_003Eb__16_3()
	{
	}

	internal void _003COnInit_003Eb__16_4()
	{
	}

	internal void _003COnInit_003Eb__16_5()
	{
	}

	internal void _003COnInit_003Eb__16_6()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__16_0()
	{
	}

	internal void _OnInit_b__16_1()
	{
	}

	internal void _OnInit_b__16_2()
	{
	}

	internal void _OnInit_b__16_3()
	{
	}

	internal void _OnInit_b__16_4()
	{
	}

	internal void _OnInit_b__16_5()
	{
	}

	internal void _OnInit_b__16_6()
	{
	}

	// LAMBDAGEN-END

}
