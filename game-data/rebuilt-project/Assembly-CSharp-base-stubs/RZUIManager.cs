using UnityEngine;
using UnityEngine.UI;

public class RZUIManager : MonoBehaviour
{
	private static RZUIManager Instance__BackingField;

	public Text tipUIText;

	public Image tipUIImage;

	public Transform TipTextTrans;

	public Transform zdTrans;

	public RZGameManager gameManager;

	private readonly int PerTime;

	[HideInInspector]
	public int number;

	[HideInInspector]
	public bool isAll;

	[HideInInspector]
	public int chessCnt;

	private bool ESC;

	public static RZUIManager Instance
	{
		get
		{
			return null;
		}
		private set
		{
		}
	}

	public void ShowZD()
	{
	}

	public void HideZD()
	{
	}

	public void Init(bool isShow, int _number)
	{
	}

	private void Awake()
	{
	}

	public void ShowTip(string str)
	{
	}

	public void ShowImgToRad()
	{
	}

	public void ShowImgToBlack()
	{
	}

	public void ShowImgToNull()
	{
	}

	public void ShowImgToStart()
	{
	}

	public void ReturnThis()
	{
	}

	private void SetChessState(int cnt)
	{
	}

	private void SetAllChessVictory()
	{
	}

	private void obf6_1()
	{
	}

	private void LoseTip()
	{
	}

	public void GameWin()
	{
	}

	private void Number12Over()
	{
	}

	private void Number34Over()
	{
	}

	public void GameLose()
	{
	}

	private void Update()
	{
	}

	public RZUIManager()
	{
	}

	private void _003CReturnThis_003Eb__23_0()
	{
	}

	private void _003CReturnThis_003Eb__23_1()
	{
	}

	private void _003CGameWin_003Eb__28_0()
	{
	}

	private void _003CGameWin_003Eb__28_1()
	{
	}

	private void _003CGameLose_003Eb__31_0()
	{
	}
}
