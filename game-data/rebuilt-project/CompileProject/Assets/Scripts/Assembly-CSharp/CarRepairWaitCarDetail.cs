using UnityEngine;
using UnityEngine.UI;

public class CarRepairWaitCarDetail : MonoBehaviour
{
	public Text title;

	internal CarRepirSystem _sys;

	internal CarRepairCar _car;

	internal bool _canRepair;

	internal void Awake()
	{
		// AUTOGEN CarRepairWaitCarDetail.Awake
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		this._sys = pFVar2.carRepirSystem;
		return;
		// END-AUTOGEN
	}

	public void Show(CarRepairCar car)
	{
	}

	public void Refuse()
	{
	}

	public void Ok()
	{
	}

	public void MoveToEmpty()
	{
	}

	public void Close()
	{
	}

	internal void Update()
	{
	}

	public CarRepairWaitCarDetail()
	{
	}
}
