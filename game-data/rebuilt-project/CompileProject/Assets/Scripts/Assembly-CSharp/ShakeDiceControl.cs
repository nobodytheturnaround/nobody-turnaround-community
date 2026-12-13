using UnityEngine;

public class ShakeDiceControl : MonoBehaviour
{

	internal ShakeDiceGameManager gameManager;

	public void Init(ShakeDiceGameManager sp)
	{
	}

	public ShakeDiceGameManager.PointNumber BeginRound(ShakeDiceGameManager.PersonSeats seat)
	{
		return default;
	}

	internal int GetDiceCount(ShakeDiceGameManager.PersonSeats seat, int _point)
	{
		return default;
	}

	public void DelayAIRound(ShakeDiceGameManager.PersonPointNumber person, int personID)
	{
	}

	internal void AIRound(ShakeDiceGameManager.PersonPointNumber person, int personID)
	{
	}

	internal ShakeDiceGameManager.PointNumber Follow(ShakeDiceGameManager.PersonPointNumber person, ShakeDiceGameManager.PersonSeats seat)
	{
		return default;
	}

	internal ShakeDiceGameManager.PointNumber AddPoint(ShakeDiceGameManager.PersonPointNumber person, ShakeDiceGameManager.PersonSeats seat)
	{
		return default;
	}

	internal ShakeDiceGameManager.PointNumber AddNumber(ShakeDiceGameManager.PersonPointNumber person, ShakeDiceGameManager.PersonSeats seat)
	{
		return default;
	}

	internal ShakeDiceGameManager.PointNumber obf6_1(ShakeDiceGameManager.PersonPointNumber person, ShakeDiceGameManager.PersonSeats seat)
	{
		return default;
	}

	internal int RandomInValueReturnKey(int[] value, int roll)
	{
		return default;
	}

	internal void Open()
	{
		// AUTOGEN ShakeDiceControl.Open
		ShakeDiceGameManager __this_00 = default;
		__this_00 = this.gameManager;
		__this_00.NormalOpen();
		return;
		// END-AUTOGEN
	}

	public ShakeDiceControl()
	{
	}
}
