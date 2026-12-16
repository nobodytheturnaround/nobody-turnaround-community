using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class RZChefUIPanel : BasePanel
{

	public List<Transform> StartTrans;

	public GameObject EffObj;

	public Transform EffTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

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

	internal bool isOverTime;

	public float MaxDonenessLeft;

	public float MinTasteAngle;

	public float MaxTasteAngle;

	public RectTransform Doneness;

	public RectTransform Taste;

	public Text[] ExplainsText;

	public Transform ChaoCaiTime;

	public Transform GetCaiTip;

	public Transform ChopErrorTrans;

	public Transform FoodTrans;

	public Transform ChopTrans;

	public Transform ChopTipTrans;

	public Sprite[] ranksNumImg;

	public Sprite[] ranksEnglishNumImg;

	public Color overColor;

	public Color AddColor;

	public Color SubColor;

	internal List<Transform> foodsTrans;

	internal List<GeneralUIFollow> chopsFollow;

	internal List<GeneralUIFollow> chopTipFollow;

	public Animator UITipFAdd;

	public Animator UITipSpaceCC;

	public Animator UITipSpaceAdd;

	public Transform ClickErrorTip;

	public GameObject tooltipsObj;

	internal bool isShowClickError;

	internal Text chaocaitimeText;

	internal bool isSetCC;

	public Animator menuAnima;

	public Image scoreImg;

	public Transform TasAndDonTrans;

	internal int overtime;

	internal bool isTask;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	protected override void Start()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN RZChefUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	public void SetTrans(bool isShow)
	{
	}

	public void InitChopFollow(int cnt, Transform target, Camera camera)
	{
	}

	internal void ResetUI()
	{
	}

	public void ShowClickError()
	{
	}

	public void SetChaoCaiTime(bool isShow)
	{
	}

	public void SettingTimeFloat(float time)
	{
	}

	public void SetNaCaiTips(bool isShow)
	{
	}

	public void ShowErrorPool(bool isShow)
	{
	}

	public void ShowTipFAdd(bool isShow)
	{
	}

	public void ShowTipSpaceAdd(bool isShow)
	{
	}

	public void ShowTipSpaceCC(bool isShow)
	{
	}

	public void ShowChopTip(int cnt, bool isShow)
	{
		// AUTOGEN RZChefUIPanel.ShowChopTip
		UnityEngine.GameObject lVar4 = default;
		GeneralUIFollow pGVar2 = default;
		System.Collections.Generic.List<GeneralUIFollow> pSVar1 = default;
		this.HideAllChopTip();
		pSVar1 = this.chopTipFollow;
		if (pSVar1 != null) {
			pGVar2 = pSVar1[cnt];
			if (pGVar2 != null) {
				lVar4 = pGVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(Cv.B(isShow));
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void HideAllChopTip()
	{
	}

	public void ShowDoneness(float number)
	{
	}

	public void ShowTaste(float number)
	{
	}

	public void InitUIFood(int cnt, string foodname)
	{
	}

	public void ShowMenuAmiantor()
	{
		// AUTOGEN RZChefUIPanel.ShowMenuAmiantor
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.menuAnima;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.menuAnima;
			if (pUVar1 != null) {
				pUVar1.Play("");
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowUIFood(int cnt, string word, int ranknum)
	{
	}

	public void HideScoreImg()
	{
		// AUTOGEN RZChefUIPanel.HideScoreImg
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.scoreImg;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void ShowTasAndDon(bool isShow)
	{
	}

	internal void Update()
	{
		// AUTOGEN RZChefUIPanel.Update
		ChefGameManager pCVar1 = default;
		pCVar1 = ChefGameManager.SP;
		if (pCVar1.enable == false) {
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

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	public void ShowTask(bool isTrue)
	{
	}

	public void ShowAddKPIAnima(float money, float addmoney)
	{
	}

	public RZChefUIPanel()
	{
	}

	internal void _003CShowClickError_003Eb__50_0()
	{
	}

	internal void _003CSetChaoCaiTime_003Eb__53_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowClickError_b__50_0()
	{
		// AUTOGEN RZChefUIPanel._ShowClickError_b__50_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.ClickErrorTip;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				this.isShowClickError = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _SetChaoCaiTime_b__53_0()
	{
		// AUTOGEN RZChefUIPanel._SetChaoCaiTime_b__53_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.ChaoCaiTime;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
