using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class BaccaratPanel : BasePanel
{







	internal BaccaratStage _curstate;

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

	internal float curMoney;

	public Button exitBtn;

	public Text accumulateBetText;

	public Text accumulategetMoneyText;

	public GameObject betTipsObj;

	internal CCancellationToken ctx;

	internal int _accumulateBet;

	internal int _accumulategetMoney;

	internal List<Button> betBtnList;

	internal List<Button> xiazhuBtnLis;

	internal CardInfo[] MyCard;

	internal CardInfo[] OpponentCard;

	internal int xiazhuMoney;

	internal PlayerManager player;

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

	internal int accumulateBet
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal int accumulategetMoney
	{
		get
		{
			// AUTOGEN BaccaratPanel.get_accumulategetMoney
			return this._accumulategetMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	internal void Release()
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
		// AUTOGEN BaccaratPanel.Update
		bool cVar1 = default;
		if ((long)this._curstate == 1) {
			cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(1));
			if (cVar1) {
				this.CurState = (BaccaratStage)0;
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void InitCardPanelInfo()
	{
		// AUTOGEN BaccaratPanel.InitCardPanelInfo
		this.PlayerPos = 0;
		this.CurState = (BaccaratStage)0;
		return;
		// END-AUTOGEN
	}

	internal void OpenCard()
	{
	}

	internal void SendCard()
	{
	}

	internal void GameOver()
	{
	}

	public string GetCardName(int cardNum, int point)
	{
		return null;
	}

	public BaccaratPanel()
	{
	}

	internal void _003COnInit_003Eb__34_0()
	{
	}

	internal void _003COnInit_003Eb__34_3()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__34_0()
	{
	}

	internal void _OnInit_b__34_3()
	{
		// AUTOGEN BaccaratPanel._OnInit_b__34_3
		CCancellationToken __this_00 = default;
		FrameWork.UIManager __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		__this_00 = this.ctx;
		if ((__this_00 != null) && (__this_00.actions != null)) {
			__this_00.Invoke();
		}
		pFVar1 = FrameWork.GameManager.Instance;
		__this_01.ExitPanel((PanelName)0x52);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
