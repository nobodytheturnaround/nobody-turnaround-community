using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZCarWashUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button HelpBtn;

	public Button GuideCloseBtn;

	public Transform ToolBoxTrans;

	public Sprite unClickSprite;

	public Sprite onClickSprite;

	public Text[] ExplainTexts;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Button CloseBtn;

	public GeneralUIFollow Mouse;

	public Image WashBar;

	public Text WashText;

	public Transform WashTrans;

	public Image StickerBar;

	public Text StickerText;

	public Transform StickerTrans;

	public Image PaintBar;

	public Text PaintText;

	public Transform PaintTrans;

	public Image BuffBar;

	public Text BuffText;

	public Transform BuffTrans;

	public Text TaskText;

	public Text wagesText;

	public Text kpiText;

	public GameObject EffObj;

	public Transform EffTrans;

	public Transform ToolsTipTrans;

	internal int overtime;

	internal bool isShowCountdown;

	internal bool isOverTime;

	internal List<CARClickState> ccsList;

	public CARClickState NowCcs;

	public GameObject tooltipsObj;

	internal float curTime;

	internal int nowstate;

	internal bool isTask;

	public Image ABtnLeft;

	public Image DBtnRight;

	public Sprite BtnLight;

	public Sprite BtnDrak;

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN RZCarWashUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	public void SetTrans(bool isShow)
	{
	}

	internal void ResetUI()
	{
	}

	public void ShowExplainText(string word1, string word2)
	{
	}

	internal void Update()
	{
		// AUTOGEN RZCarWashUIPanel.Update
		CARGameManager pCVar1 = default;
		pCVar1 = CARGameManager.SP;
		if (pCVar1.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void UnClickState(int value)
	{
	}

	public void ShowTips()
	{
		// AUTOGEN RZCarWashUIPanel.ShowTips
		bool cVar2 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.ToolsTipTrans;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				((UnityEngine.GameObject)lVar4).SetActive(true);
				pUVar1 = this.ToolsTipTrans;
				if (pUVar1 != null) {
					lVar4 = pUVar1.GetComponent<UnityEngine.Animator>();
					cVar2 = Cv.B((((UnityEngine.Animator)lVar4) != null));
					if (cVar2) {
						if (Cv.Z(((UnityEngine.Animator)lVar4))) {
							throw new System.NullReferenceException();
						}
						((UnityEngine.Animator)lVar4).enabled = true;
						((UnityEngine.Animator)lVar4).Play("");
					}
					return;
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void ShowStatusBar()
	{
	}

	public void StopCountdownAnimator(bool isShow)
	{
	}

	public void ShowCountdownText(float time)
	{
	}

	internal void Loading()
	{
	}

	public void ShowTask(int count, int number)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void HideStatusTrans(Transform trans)
	{
	}

	public void ShowStatusTrans(Transform trans)
	{
	}

	internal void SetTextOrImageA(Transform objTrans, float val)
	{
	}

	public void ShowUIMouse()
	{
	}

	public void HideUIMouse()
	{
		// AUTOGEN RZCarWashUIPanel.HideUIMouse
		UnityEngine.GameObject lVar3 = default;
		GeneralUIFollow pGVar1 = default;
		UnityEngine.Cursor.visible = true;
		pGVar1 = this.Mouse;
		if (pGVar1 != null) {
			lVar3 = pGVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ChangeNowStartPos(Transform trans)
	{
		// AUTOGEN RZCarWashUIPanel.ChangeNowStartPos
		GeneralUIFollow __this_00 = default;
		UnityEngine.Transform _canvas = default;
		UnityEngine.Transform lVar3 = default;
		CARGameManager pCVar1 = default;
		__this_00 = this.Mouse;
		lVar3 = this.transform;
		if (lVar3 != null) {
			_canvas = lVar3.parent;
			pCVar1 = CARGameManager.SP;
			if ((pCVar1 != null) && (__this_00 != null)) {
				__this_00.Init(trans, _canvas, pCVar1.m_camera);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowLRBtn()
	{
		// AUTOGEN RZCarWashUIPanel.ShowLRBtn
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.ABtnLeft;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				pUVar1 = this.DBtnRight;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(true);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void HideLRBtn()
	{
		// AUTOGEN RZCarWashUIPanel.HideLRBtn
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.ABtnLeft;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				pUVar1 = this.DBtnRight;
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

	public void OnMouseDownLeft(bool isLight)
	{
		// AUTOGEN RZCarWashUIPanel.OnMouseDownLeft
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.ABtnLeft;
		if (isLight) {
			if (pUVar1 != null) {
				pUVar1.sprite = this.BtnLight;
				return;
			}
		} else
		if (pUVar1 != null) {
			pUVar1.sprite = this.BtnDrak;
			return;
		}
		// END-AUTOGEN
	}

	public void OnMouseDownRight(bool isLight)
	{
		// AUTOGEN RZCarWashUIPanel.OnMouseDownRight
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.DBtnRight;
		if (isLight) {
			if (pUVar1 != null) {
				pUVar1.sprite = this.BtnLight;
				return;
			}
		} else
		if (pUVar1 != null) {
			pUVar1.sprite = this.BtnDrak;
			return;
		}
		// END-AUTOGEN
	}

	public RZCarWashUIPanel()
	{
	}
}
