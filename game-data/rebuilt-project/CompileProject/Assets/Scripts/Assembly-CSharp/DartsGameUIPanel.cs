using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class DartsGameUIPanel : BasePanel
{

	public List<Transform> StartTrans;

	public Transform CountdownTrans;

	public Text countdownText;

	public Image countdownImg;

	public Transform StartPanel;

	public Transform roundTipPanel;

	public Text roundTipText;

	public Transform DartsPanel;

	public GameObject feibiaoUIObj;

	public Text RoundText;

	public Text CountText;

	public Text GuizeTitle;

	public Text GuizeText;

	public Transform BustPanel;

	public Transform judgePanel;

	public Image judgeImg;

	public Sprite[] judgeSprites;

	public Sprite[] judgeEnSprites;

	public Transform settlementTrans;

	public Button settlementBtn;

	public Animator settlementAnima;

	public Text[] SettWordText;

	public Text[] SettScoreText;

	public Text EmotionsText;

	public Button ExitBtn;

	public RectTransform initRandomRadius;

	public Transform EffTrans;

	public GameObject EffObj;

	public DartsCircle circleCom;

	[SerializeField]
	internal CanvasGroup[] groups;

	public Color scoreColor;

	public Sprite[] darts;

	internal bool showScore;

	internal bool obf6_1;

	internal float endTime;

	internal float endLength;

	internal Image[] dartsImg;

	public float GetInitRadiu
	{
		get
		{
			return default;
		}
	}

	internal Camera UICamera
	{
		get
		{
			// AUTOGEN DartsGameUIPanel.get_UICamera
			UnityEngine.Canvas pUVar1 = default;
			UnityEngine.Camera pUVar3 = default;
			pUVar1 = this.UICanvas;
			pUVar3 = pUVar1.worldCamera;
			return pUVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal Canvas UICanvas
	{
		get
		{
			// AUTOGEN DartsGameUIPanel.get_UICanvas
			UnityEngine.Transform lVar2 = default;
			UnityEngine.Canvas pUVar3 = default;
			lVar2 = this.transform;
			if (lVar2 != null) {
				lVar2 = lVar2.parent;
				if (lVar2 != null) {
					pUVar3 = lVar2.GetComponent<UnityEngine.Canvas>();
					return pUVar3;
				}
			}
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void SetTrans(bool isShow)
	{
	}

	public void SetAimPos(Vector2 v2)
	{
	}

	public void SetGroupTrans(bool isShow)
	{
	}

	public void PlayerCircleAim()
	{
	}

	public void ShowGuiZePanel(string title, string words)
	{
		// AUTOGEN DartsGameUIPanel.ShowGuiZePanel
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.GuizeTitle;
		if (pUVar1 != null) {
			pUVar1.text = title;
			pUVar1 = this.GuizeText;
			if (pUVar1 != null) {
				pUVar1.text = words;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void showScoreText()
	{
	}

	internal void Delay()
	{
	}

	internal void ShowCircleAim()
	{
	}

	internal void Update()
	{
	}

	public void Init(int num, Vector2 pos)
	{
	}

	public void SetCountdownImg(float number)
	{
		// AUTOGEN DartsGameUIPanel.SetCountdownImg
		bool cVar2 = default;
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.countdownImg;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				cVar2 = Cv.B(lVar4.activeSelf);
				if (!cVar2) {
					pUVar1 = this.countdownImg;
					if (pUVar1 == null) {
						throw new System.NullReferenceException();
					}
					lVar4 = pUVar1.gameObject;
					if (lVar4 == null) {
						throw new System.NullReferenceException();
					}
					lVar4.SetActive(true);
				}
				pUVar1 = this.countdownImg;
				if (pUVar1 != null) {
					pUVar1.fillAmount = number;
					return;
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void ShowSettlementPanel(string[] word, string[] cnt, string obf3_2)
	{
	}

	public void SetStartTip(bool isShow)
	{
		// AUTOGEN DartsGameUIPanel.SetStartTip
		object lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.StartPanel;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
				((UnityEngine.GameObject)lVar3).SetActive(Cv.B(isShow));
				if (!Cv.B(isShow)) {
					return;
				}
				pUVar1 = this.StartPanel;
				if ((pUVar1 != null) && (Comma.Seq(lVar3 = pUVar1.GetComponent<UnityEngine.Animator>(), !Cv.Z(((UnityEngine.Animator)lVar3))))) {
					((UnityEngine.Animator)lVar3).Play("");
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void SetRoundTip(bool isShow, int cnt = 0)
	{
	}

	public void ShowBust(Vector2 pos)
	{
	}

	public void ShowJudge(int cnt, Vector2 pos)
	{
	}

	public void ReRoundUI(int darts, int round)
	{
		// AUTOGEN DartsGameUIPanel.ReRoundUI
		this.InitDartsPanel(darts);
		this.ShowRoundUI(round);
		return;
		// END-AUTOGEN
	}

	internal void InitDartsPanel(int darts)
	{
	}

	public void ShowDart(int cnt)
	{
	}

	public Vector3 ConverScreenPos(Vector3 curPos, Vector3 pos, Camera _camera)
	{
		return default;
	}

	public Vector3 GetScreenPoint(Vector3 targetPos)
	{
		return default;
	}

	public Vector2 WorldToUIPos(Camera m_camera, Vector3 v3)
	{
		return default;
	}

	public void ShowCount(int count, int addCount, Vector2 pos)
	{
	}

	public void ShowRoundUI(int round)
	{
	}

	public DartsGameUIPanel()
	{
	}

	internal void _003CShowBust_003Eb__57_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowBust_b__57_0()
	{
		// AUTOGEN DartsGameUIPanel._ShowBust_b__57_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.BustPanel;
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
