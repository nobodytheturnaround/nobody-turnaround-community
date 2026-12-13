using System.Collections.Generic;
using RZBrickGame;
using UnityEngine;

public class BRICKOKCom : MonoBehaviour
{
	public int ComID;

	public bool isTrue;

	[HideInInspector]
	public Collider comCollider;

	[HideInInspector]
	public List<BrickCom> bricks;

	public Transform[] BrickTrans;

	[HideInInspector]
	public BrickAnimator brickAnima;

	[HideInInspector]
	public int money;

	internal void Start()
	{
		// AUTOGEN BRICKOKCom.Start
		this.ResetGame();
		return;
		// END-AUTOGEN
	}

	public void ResetGame()
	{
	}

	public void Init(BrickPoolCfg cfg)
	{
	}

	public bool IsPutDown(BrickState state)
	{
		return default;
	}

	public int ShowBrick(BrickState state, int length)
	{
		return default;
	}

	internal void GetIsOver()
	{
	}

	public BRICKOKCom()
	{
	}

	internal void _003CGetIsOver_003Eb__12_0()
	{
	}
}
