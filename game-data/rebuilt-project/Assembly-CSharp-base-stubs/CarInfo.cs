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

	private ItemCarConfig _config;

	[JsonIgnore]
	public AsyncOperationHandle<GameObject> handler;

	[JsonIgnore]
	public ItemCarConfig config
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public CarInfo()
	{
	}
}
