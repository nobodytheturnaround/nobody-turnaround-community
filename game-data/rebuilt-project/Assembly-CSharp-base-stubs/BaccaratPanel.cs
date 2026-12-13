using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class BaccaratPanel : BasePanel
{







	private BaccaratStage _curstate;

	public BaccaratPosition PlayerPos;

	public Transform xiazhuBtnParent;

	public Transform selfTransform;

	public Transform opponentTransform;

	public GameObject CardPrefab;

	public Transform betParent;

	public GameObject winObj;

	public GameObject loseObj;

	public GameObject hejuObj;

	public Text moneyTxt;

	private float curMoney;

	public Button exitBtn;

	public Text accumulateBetText;

	public Text accumulategetMoneyText;

	public GameObject betTipsObj;

	private CCancellationToken ctx;

	private int _accumulateBet;

	private int _accumulategetMoney;

	private List<Button> betBtnList;

	private List<Button> xiazhuBtnLis;

	private CardInfo[] MyCard;

	private CardInfo[] OpponentCard;

	private int xiazhuMoney;

	private PlayerManager player;

	public BaccaratStage CurState
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private int accumulateBet
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private int accumulategetMoney
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	private void Release()
	{
	}

	public override void OnDispose()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public void Update()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void InitCardPanelInfo()
	{
	}

	private void OpenCard()
	{
	}

	private void SendCard()
	{
	}

	private void GameOver()
	{
	}

	public string GetCardName(int cardNum, int point)
	{
		return null;
	}

	public BaccaratPanel()
	{
	}

	private void _003COnInit_003Eb__34_0()
	{
	}

	private void _003COnInit_003Eb__34_3()
	{
	}
}
