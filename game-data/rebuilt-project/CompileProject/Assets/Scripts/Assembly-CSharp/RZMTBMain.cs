using UnityEngine;

public partial class RZMTBMain : SmallBaseManager
{

	public NPCConf PCConf;

	[HideInInspector]
	public bool startGame;

	public bool IsClick;

	public void StopGame()
	{
		// AUTOGEN RZMTBMain.StopGame
		this.startGame = false;
		return;
		// END-AUTOGEN
	}

	public void StartGame()
	{
	}

	public void OverTimeGame()
	{
		// AUTOGEN RZMTBMain.OverTimeGame
		this.startGame = true;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN RZMTBMain.Update
		float fVar2 = default;
		RZMTBGameMgr pRVar1 = default;
		pRVar1 = RZMTBGameMgr.Instance;
		if (pRVar1 == null) {
			throw new System.NullReferenceException();
		}
		if ((pRVar1.IsFirst == false) && (this.startGame != false)) {
			fVar2 = (float)(pRVar1.NowTime);
			if (fVar2 <= 0.0f) {
				this.startGame = false;
				pRVar1 = RZMTBGameMgr.Instance;
				if (pRVar1 != null) {
					pRVar1.ShowTopUISmallGameSettlementTip();
					return;
				}
				throw new System.NullReferenceException();
			}
		}
		return;
		// END-AUTOGEN
	}

	protected override void AddGameUI()
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	internal void SmallOverAction(int count)
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	public RZMTBMain()
	{
	}

	internal void _003CAddGameUI_003Eb__6_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__6_0()
	{
	}

	// LAMBDAGEN-END

}
