using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;

public class CarSystem
{


	public MyCarsModel model;

	internal List<string> loanTasks1;

	internal List<string> loanTasks2;

	public void InitData()
	{
	}

	public bool isHaveThisCar(int cardid)
	{
		return default;
	}

	public CarInfo GetHaveCarInfoByid(int carid)
	{
		return null;
	}

	public void ToBuyCar(int carid, bool isLoan = false)
	{
	}

	public void ToSellCar(int cardid)
	{
	}

	internal void InitLoanTaskConfig()
	{
	}

	public void CheckLoanTask()
	{
	}

	public bool IsHaveLoanTask()
	{
		return default;
	}

	public List<CarInfo> GetLoanCarInfo()
	{
		return null;
	}

	public void UpdateDay()
	{
		// AUTOGEN CarSystem.UpdateDay
		this.CheckLoanTask();
		return;
		// END-AUTOGEN
	}

	public void Release()
	{
	}

	public CarSystem()
	{
	}
}
