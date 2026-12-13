using System;

public class CurrencyController
{
	public const string CURRENCY = "rubies";

	public const int DEFAULT_CURRENCY = 10;

	public static Action onBalanceChanged;

	public static Action<int> onBallanceIncreased;

	public static int GetBalance()
	{
		return default;
	}

	public static void SetBalance(int value)
	{
		// AUTOGEN CurrencyController.SetBalance
		return;
		// END-AUTOGEN
	}

	public static void CreditBalance(int value)
	{
	}

	public static bool DebitBalance(int value)
	{
		return default;
	}

	public CurrencyController()
	{
	}
}
