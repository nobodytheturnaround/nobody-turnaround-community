using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class RZBearUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject tooltipsObj;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Button CloseBtn;

	public Button HelpBtn;

	public Transform EffTrans;

	public GameObject EffObj;

	public Text TaskText;

	public Text wagesText;

	public Text kpiText;

	public Text JiChuGongZi;

	public Text JiangJin;

	public Text RenWuTiXing;

	public Text ExplainText;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Transform EffBearTrans;

	public Transform EffBearEnglishTrans;

	public Sprite[] judgewords;

	public Sprite[] englishjudgewords;

	public Sprite keyCodeSprite;

	public Sprite keyCodeHotSprite;

	public Sprite bgSprite;

	public Sprite bgHotSprite;

	public GameObject DecisionObj;

	public Transform DecisionTrans;

	public RectTransform DecRangeTrans;

	public Transform EnergyBarTrans;

	public Transform CircleEffTrans;

	public Transform BarEffTrans;

	internal Animator EnergyBarAnim;

	public Image EnergyBarImg;

	public Transform ComboTrans;

	public Text ComboNumText;

	public Animator ComboAnimator;

	internal int overtime;

	internal bool isShowCountdown;

	internal bool isOverTime;

	public int rangeAge;

	internal bool[,] obf7_1;

	internal Vector2Int[,] dicPos;

	internal bool isTask;

	internal bool isStop;

	public override void ShowPanel(params object[] objs)
	{
	}

	public void ResetUI()
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	internal void InitRangeArr()
	{
	}

	public void ShowEffBear()
	{
	}

	public void ResetDicRangeArr(Vector2Int v2i)
	{
	}

	internal Vector2Int RandomRangePos()
	{
		return default;
	}

	internal void Update()
	{
		// AUTOGEN RZBearUIPanel.Update
		BearGameManager pBVar1 = default;
		pBVar1 = BearGameManager.SP;
		if (pBVar1.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void ShowTime(float time)
	{
	}

	internal void Loading()
	{
	}

	public void ShowEnergyBarFillAmount(float number, float time = 0.1f)
	{
	}

	public void ShowAddCombo(int cnt)
	{
	}

	internal void ShowSubCombo()
	{
	}

	public void ShowHot(bool isHot)
	{
		// AUTOGEN RZBearUIPanel.ShowHot
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pUVar1 = this.CircleEffTrans;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(Cv.B(isHot));
				pUVar1 = this.BarEffTrans;
				if (pUVar1 != null) {
					lVar4 = pUVar1.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(Cv.B(isHot));
						pUVar2 = this.EnergyBarAnim;
						if (pUVar2 != null) {
							pUVar2.enabled = Cv.B(isHot);
							if (isHot) {
								pUVar2 = this.EnergyBarAnim;
								if (pUVar2 == null) {
									throw new System.NullReferenceException();
								}
								pUVar2.Play("");
							}
							return;
						}
					}
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public BearDecisionBox CreateDecisionBox(BearTime _timeCom, bool _hot)
	{
		return null;
	}

	public void ShowTask(int count, int achieve)
	{
	}

	public void ShowAddKPIAnima(float money, float addmoney)
	{
	}

	public void OnStop()
	{
		// AUTOGEN RZBearUIPanel.OnStop
		bool cVar2 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		if (pUVar1 == null) {
			throw new System.NullReferenceException();
		}
		cVar2 = Cv.B(pUVar1.enabled);
		if (cVar2) {
			pUVar1 = this.countdownAnima;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			pUVar1.enabled = false;
			this.isStop = true;
		}
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN RZBearUIPanel.OnContinue
		UnityEngine.Animator pUVar1 = default;
		if (this.isStop != false) {
			pUVar1 = this.countdownAnima;
			pUVar1.enabled = true;
			this.isStop = false;
		}
		return;
		// END-AUTOGEN
	}

	public RZBearUIPanel()
	{
	}

	internal void _003CShowEffBear_003Eb__50_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowEffBear_b__50_0()
	{
		// AUTOGEN RZBearUIPanel._ShowEffBear_b__50_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.EffBearTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				pUVar1 = this.EffBearEnglishTrans;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
