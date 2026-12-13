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









	private bool isSurfInternet;

	[HideInInspector]
	public int width;

	[HideInInspector]
	public int height;

	[HideInInspector]
	public int minesweeper;

	private int qizhi;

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

	private bool IsCountdown;

	private float nowtime;

	public Transform[] nanduTrans;

	public Button closeBtn;

	private int[,] obf4_1;

	private int[,] userMine;

	private bool isDown;

	private int _overcnt;

	private bool clickZero;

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

	private bool IsWin
	{
		get
		{
			return default;
		}
	}

	public void ShowPanel(SurfTheInternet surf)
	{
	}

	private void ResetUI()
	{
	}

	private void ShowNanDu(int cnt, bool isShow)
	{
	}

	private void obf12_2(bool isStop)
	{
	}

	private void BtnClick(bool isStop)
	{
	}

	private void ShowMap(int fontSize)
	{
	}

	private void OnEndDrag(PointerEventData eventData)
	{
	}

	private void OnEnter(PointerEventData eventData)
	{
	}

	public void OnPointerDown(PointerEventData eventData)
	{
	}

	public void OnPointerUp(PointerEventData eventData)
	{
	}

	private bool IsClickLR(MineItem item)
	{
		return default;
	}

	private void ClickLeftAndRight(MineItem item)
	{
	}

	private void ClickLeft(MineItem item)
	{
	}

	private void ShowMine(int i, int j)
	{
	}

	private void ClickRight(MineItem item)
	{
	}

	private Task<bool> JudgeZero(int i, int j)
	{
		return null;
	}

	private void JudgeAll(int i, int j)
	{
	}

	private Task<bool> JudgeMinAll(int inxI, int inxJ)
	{
		return null;
	}

	private Task<bool> JudgeMaxAll(int inxI, int inxJ)
	{
		return null;
	}

	private void obf9_3(MineItem item)
	{
	}

	private void GameOver(bool isWin)
	{
	}

	private void Update()
	{
	}

	private int[,] GetClickMap(int Lengthi, int Lengthj, int numberMine, int inxi, int inxj)
	{
		return null;
	}

	private int AddNumberToMap(int[,] Map, int i, int j)
	{
		return default;
	}

	public MinesweeperGameManager()
	{
	}

	private void _003CResetUI_003Eb__28_0()
	{
	}

	private void _003CResetUI_003Eb__28_1()
	{
	}

	private void _003CResetUI_003Eb__28_2()
	{
	}

	private void _003CResetUI_003Eb__28_3(PointerEventData t)
	{
	}
}
