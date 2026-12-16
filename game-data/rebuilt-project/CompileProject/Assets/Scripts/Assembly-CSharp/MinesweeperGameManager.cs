using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using SmallGame;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public partial class MinesweeperGameManager : MonoBehaviour
{
	public class MineItem : MonoBehaviour
	{
		public int indexI;

		public int indexJ;

		public int stateValue;

		public bool isDrag;

		public MinesweeperPointerState pointer;

		public MinesweeperLoadingState state;

		public GameObject go;

		public Image bg;

		public Image icon;

		public Text number;

		public SmallGamePointerEvent m_event;

		public MineItem()
		{
		}
	}









	internal bool isSurfInternet;

	[HideInInspector]
	public int width;

	[HideInInspector]
	public int height;

	[HideInInspector]
	public int minesweeper;

	internal int qizhi;

	public Text qizhiText;

	public MinesweeperMapState m_state;

	public SmallGamePointerEvent pcbgEvent;

	public VariableDelayAction delayAc;

	public Transform content;

	public RectTransform[] contents;

	public GameObject element;

	public Transform zdpanel;

	public Text countdownText;

	public Color normalColor;

	public Color dargColor;

	public Color downColor;

	public Color[] colors;

	[HideInInspector]
	public bool IsFirst;

	internal bool IsCountdown;

	internal float nowtime;

	public Transform[] nanduTrans;

	public Button closeBtn;

	internal int[,] obf4_1;

	internal int[,] userMine;

	internal bool isDown;

	internal int _overcnt;

	internal bool clickZero;

	public int QiZhi
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal bool IsWin
	{
		get
		{
			return default;
		}
	}

	public void ShowPanel(SurfTheInternet surf)
	{
		// AUTOGEN MinesweeperGameManager.ShowPanel
		MinesweeperGameManager__c__DisplayClass1_0 lVar4 = default;
		UnityEngine.Events.UnityAction lVar5 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		lVar4 = new MinesweeperGameManager__c__DisplayClass1_0();
		if (lVar4 != null) {
			lVar4.surf = surf;
			lVar4.__4__this = this;
			pUVar1 = this.closeBtn;
			if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
				pUVar2.RemoveAllListeners();
				pUVar1 = this.closeBtn;
				if (pUVar1 != null) {
					pUVar2 = pUVar1.onClick;
					lVar5 = new UnityEngine.Events.UnityAction(lVar4._ShowPanel_b__0);
					if (pUVar2 != null) {
						pUVar2.AddListener(lVar5);
						this.ResetUI();
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void ResetUI()
	{
	}

	internal void ShowNanDu(int cnt, bool isShow)
	{
	}

	internal void obf12_2(bool isStop)
	{
	}

	internal void BtnClick(bool isStop)
	{
	}

	internal void ShowMap(int fontSize)
	{
	}

	internal void OnEndDrag(PointerEventData eventData)
	{
	}

	internal void OnEnter(PointerEventData eventData)
	{
	}

	public void OnPointerDown(PointerEventData eventData)
	{
	}

	public void OnPointerUp(PointerEventData eventData)
	{
	}

	internal bool IsClickLR(MineItem item)
	{
		return default;
	}

	internal void ClickLeftAndRight(MineItem item)
	{
	}

	internal void ClickLeft(MineItem item)
	{
	}

	internal void ShowMine(int i, int j)
	{
	}

	internal void ClickRight(MineItem item)
	{
	}

	internal Task<bool> JudgeZero(int i, int j)
	{
		return null;
	}

	internal void JudgeAll(int i, int j)
	{
	}

	internal Task<bool> JudgeMinAll(int inxI, int inxJ)
	{
		return null;
	}

	internal Task<bool> JudgeMaxAll(int inxI, int inxJ)
	{
		return null;
	}

	internal void obf9_3(MineItem item)
	{
	}

	internal void GameOver(bool isWin)
	{
	}

	internal void Update()
	{
	}

	internal int[,] GetClickMap(int Lengthi, int Lengthj, int numberMine, int inxi, int inxj)
	{
		return null;
	}

	internal int AddNumberToMap(int[,] Map, int i, int j)
	{
		return default;
	}

	public MinesweeperGameManager()
	{
	}

	internal void _003CResetUI_003Eb__28_0()
	{
	}

	internal void _003CResetUI_003Eb__28_1()
	{
	}

	internal void _003CResetUI_003Eb__28_2()
	{
	}

	internal void _003CResetUI_003Eb__28_3(PointerEventData t)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ResetUI_b__28_0()
	{
		// AUTOGEN MinesweeperGameManager._ResetUI_b__28_0
		this.m_state = 0;
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	internal void _ResetUI_b__28_1()
	{
		// AUTOGEN MinesweeperGameManager._ResetUI_b__28_1
		this.m_state = (SmallGame.MinesweeperMapState)(1);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	internal void _ResetUI_b__28_2()
	{
		// AUTOGEN MinesweeperGameManager._ResetUI_b__28_2
		this.m_state = (SmallGame.MinesweeperMapState)(2);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
