using System.Collections.Generic;
using FrameWork;
using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public partial class NetBarGameUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Text[] ExplainTexts;

	public Button GuideCloseBtn;

	public Button HelpBtn;

	public Button CloseBtn;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Text wagesText;

	public Text kpiText;

	public Text TaskText;

	public Transform EffTrans;

	public GameObject EffObj;

	internal int overtime;

	internal bool isOverTime;

	public GeneralUIFollow playerXLTip;

	public GeneralUIFollow playerPMTip;

	public GeneralUIFollow playerXFTip;

	public GeneralUIFollow playerWordTip;

	public GeneralUIFollow playerWaitTip;

	public GameObject GuestNeeds;

	public GameObject tooltipsObj;

	public Transform GuestNeedsTrans;

	public string[] tipsWord;

	public float needTextTime;

	public float needIconTime;

	public Sprite PaoMian;

	public Sprite XuFei;

	public Sprite XiuLi;

	public GeneralUIFollow[] Icons;

	public Color addColor;

	public Color subColor;

	internal List<NetBarUIGuestNeeds> nowNeeds;

	internal List<GeneralUIFillAmount> nowFillAmount;

	internal bool isTask;

	public string[] taskTipsWords;

	public Transform TaskTips;

	public Transform TaskOperationTips;

	internal int namecnt;

	[HideInInspector]
	public NetBarMainPlayer Player
	{
		get
		{
			// AUTOGEN NetBarGameUIPanel.get_Player
			NetBarGameManager pNVar1 = default;
			pNVar1 = NetBarGameManager.SP;
			return pNVar1.player;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN NetBarGameUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	public void SetNeedTextTime(float number)
	{
		// AUTOGEN NetBarGameUIPanel.SetNeedTextTime
		this.needTextTime = number;
		return;
		// END-AUTOGEN
	}

	public void Update()
	{
		// AUTOGEN NetBarGameUIPanel.Update
		NetBarGameManager pNVar1 = default;
		pNVar1 = NetBarGameManager.SP;
		if (pNVar1.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void ShowExplainText(string word1, string word2)
	{
	}

	internal void ResetUI()
	{
		// AUTOGEN NetBarGameUIPanel.ResetUI
		GeneralUIFollow pGVar2 = default;
		System.Collections.Generic.List<NetBarUIGuestNeeds> pSVar3 = default;
		System.Collections.Generic.List<GeneralUIFillAmount> pSVar4 = default;
		UnityEngine.RectTransform pUVar1 = default;
		GeneralUIFillAmount uVar5 = default;
		pUVar1 = this.smallGameGuideContent;
		UnityEngine.UI.LayoutRebuilder.ForceRebuildLayoutImmediate(pUVar1);
		this.isTask = false;
		this.namecnt = 0;
		pSVar3 = new System.Collections.Generic.List<NetBarUIGuestNeeds>();
		this.nowNeeds = pSVar3;
		pSVar4 = new System.Collections.Generic.List<GeneralUIFillAmount>();
		this.nowFillAmount = pSVar4;
		pGVar2 = this.playerXLTip;
		if (pGVar2 != null) {
			uVar5 = pGVar2.GetComponent<GeneralUIFillAmount>();
			if (pSVar4 != null) {
				pSVar4.Add(uVar5);
				pSVar4 = this.nowFillAmount;
				pGVar2 = this.playerPMTip;
				if (pGVar2 != null) {
					uVar5 = pGVar2.GetComponent<GeneralUIFillAmount>();
					if (pSVar4 != null) {
						pSVar4.Add(uVar5);
						pSVar4 = this.nowFillAmount;
						pGVar2 = this.playerXFTip;
						if (pGVar2 != null) {
							uVar5 = pGVar2.GetComponent<GeneralUIFillAmount>();
							if (pSVar4 != null) {
								pSVar4.Add(uVar5);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowTime(float time)
	{
	}

	internal void Loading()
	{
	}

	public void StopCountdownAnimator(bool isShow)
	{
		// AUTOGEN NetBarGameUIPanel.StopCountdownAnimator
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		pUVar1.enabled = Cv.B(isShow);
		return;
		// END-AUTOGEN
	}

	public void ShowTask(int count, int number)
	{
	}

	public void PlayTaskTips(NetBarNpcState state, bool isShow)
	{
	}

	public void PlayTaskOperationTip(NetBarNpcState state, int flow, bool isShow)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void ShowEventTips(NetBarNpcTable npc, NetBarNpcState state, Camera m_camera)
	{
	}

	public void RemoveUINeeds(NetBarUIGuestNeeds need, int addScore)
	{
	}

	public void RemoveOtherUINeeds(NetBarUIGuestNeeds need)
	{
	}

	public void ShowGoodDisplayTip(int cnt, Transform trans, Camera m_camera)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue(float addTime)
	{
	}

	public void ShowPlayerWordTip()
	{
	}

	public void ShowPlayerWaitWordTip()
	{
	}

	public void SetPlayerWorkTips(Transform trans, NetBarNpcState state, float _time)
	{
		// AUTOGEN NetBarGameUIPanel.SetPlayerWorkTips
		if (Cv.Z(state)) {
			this.SetFollow(this.playerPMTip, trans, _time);
			return;
		}
		if ((long)state == 1) {
			this.SetFollow(this.playerXFTip, trans, _time);
			return;
		}
		if ((long)state == 2) {
			this.SetFollow(this.playerXLTip, trans, _time);
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void SetFollow(GeneralUIFollow follow, Transform trans, float _time)
	{
	}

	public NetBarGameUIPanel()
	{
	}

	internal void _003CShowPlayerWordTip_003Eb__68_0()
	{
	}

	internal void _003CShowPlayerWaitWordTip_003Eb__69_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPlayerWordTip_b__68_0()
	{
		// AUTOGEN NetBarGameUIPanel._ShowPlayerWordTip_b__68_0
		UnityEngine.GameObject lVar3 = default;
		GeneralUIFollow pGVar1 = default;
		pGVar1 = this.playerWordTip;
		if (pGVar1 != null) {
			lVar3 = pGVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _ShowPlayerWaitWordTip_b__69_0()
	{
	}

	// LAMBDAGEN-END

}
