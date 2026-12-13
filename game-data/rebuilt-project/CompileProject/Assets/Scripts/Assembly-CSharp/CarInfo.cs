using System;
using Newtonsoft.Json;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

[Serializable]
public class CarInfo
{
	public int CarId;

	public int CarPos;

	public float fuelTank;

	public int totalMileage;

	public bool loan;

	public int loanPerDay;

	public int loanTotalDay;

	public int loanPayedDay;

	internal ItemCarConfig _config;

	[JsonIgnore]
	public AsyncOperationHandle<GameObject> handler;

	[JsonIgnore]
	public ItemCarConfig config
	{
		get
		{
			// AUTOGEN CarInfo.get_config
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			ItemCarConfig pIVar2 = default;
			if (this._config == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pIVar2 = __this_00.GetCarConfig(this.CarId);
				this._config = pIVar2;
			}
			return this._config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public CarInfo()
	{
	}
}
