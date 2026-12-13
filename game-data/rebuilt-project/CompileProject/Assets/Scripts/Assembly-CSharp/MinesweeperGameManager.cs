using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using SmallGame;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class MinesweeperGameManager : MonoBehaviour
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
}
