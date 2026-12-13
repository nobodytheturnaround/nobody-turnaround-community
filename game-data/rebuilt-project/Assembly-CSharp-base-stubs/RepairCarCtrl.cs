using System.Collections.Generic;
using UnityEngine;

public class RepairCarCtrl : MonoBehaviour
{
	public Transform[] glassTrans;

	public Transform[] glassOldTrans;

	public Transform[] wheelTrans;

	public Transform[] wheelOldTrans;

	public Transform[] batteryTrans;

	public Transform fluidTrans;

	public Transform engineTrans;

	public Transform FrontCover;

	private bool IsShowFrontCover;

	private Animator frontCoverAnima;

	private List<RepairClickCom> repairs;

	private List<int> states;

	public void AnimatorEnd()
	{
	}

	public void Init(List<int> _state)
	{
	}

	private void InitFrontCover()
	{
	}

	public void ClickFrontCover(bool isShow)
	{
	}

	private void ShowFrontCover()
	{
	}

	private void HideFrontCover()
	{
	}

	public void ShowRepairOutline()
	{
	}

	public void ResetRepair(RepairClickCom com)
	{
	}

	private void RepairsSort()
	{
	}

	private void InitGlass()
	{
	}

	private void InitWheel()
	{
	}

	private void InitBattery()
	{
	}

	private void InitFluid()
	{
	}

	private void InitEngine()
	{
	}

	public RepairCarCtrl()
	{
	}
}
