using UnityEngine;

public class RZMTBMain : SmallBaseManager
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
}
