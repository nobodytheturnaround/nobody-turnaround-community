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
		// AUTOGEN CarRepairWaitCarDetail.MoveToEmpty
		CarRepairCar __this_00 = default;
		__this_00 = this._car;
		if ((__this_00.curStation == null) || ((long)__this_00._state != 3)) {
			return;
		}
		__this_00.State = (CarRepairCarState)0xb;
		return;
		// END-AUTOGEN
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
