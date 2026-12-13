using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public class CalculatorNumber : MonoBehaviour
{
	[HideInInspector]
	public Text[] NumbersText;

	internal int[] sums;

	internal CalcList Account;

	internal void SetTextAndImage()
	{
	}

	public void ShowTip(int cnt)
	{
	}

	public void HideTip(int cnt)
	{
	}

	public void InitCalcList(CalcList cl, bool roll)
	{
	}

	public bool SetSumList(int cnt, double number, Color errorcolor, Color rightcolor)
	{
		return default;
	}

	public CalculatorNumber()
	{
	}
}
