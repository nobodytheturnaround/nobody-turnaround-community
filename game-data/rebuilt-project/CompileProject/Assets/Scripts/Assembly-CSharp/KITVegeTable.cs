using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;

public class KITVegeTable : KITMoveCom
{

	public bool isMeat;

	[DisplayOnly]
	public List<CookFoodCfg> foods;

	internal CookFoodCfg food;

	internal void Awake()
	{
		// AUTOGEN KITVegeTable.Awake
		this.isEnable = false;
		return;
		// END-AUTOGEN
	}

	public override void GameStart()
	{
	}

	internal IEnumerator Next()
	{
		return null;
	}

	public override void Init()
	{
		// AUTOGEN KITVegeTable.Init
		this.isEnable = true;
		this.VegetablesInit(Cv.B(this.isMeat != false));
		return;
		// END-AUTOGEN
	}

	internal void VegetablesInit(bool _isMeat)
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
