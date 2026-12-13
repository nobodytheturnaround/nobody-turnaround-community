using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;

public class KITVegeTable : KITMoveCom
{

	public bool isMeat;

	[DisplayOnly]
	public List<CookFoodCfg> foods;

	private CookFoodCfg food;

	private void Awake()
	{
	}

	public override void GameStart()
	{
	}

	private IEnumerator Next()
	{
		return null;
	}

	public override void Init()
	{
	}

	private void VegetablesInit(bool _isMeat)
	{
	}

	public CookFoodCfg GetFood()
	{
		return null;
	}

	public override bool OnTake()
	{
		return default;
	}

	public override bool OnPlace()
	{
		return default;
	}

	public KITVegeTable()
	{
	}
}
