
public static class PlayerStringHelper
{
	public static string GetTurnText(bool isAI, bool playerOne)
	{
		// AUTOGEN PlayerStringHelper.GetTurnText
		int iVar1 = default;
		string pSVar2 = default;
		iVar1 = (int)(TurnController.gameMode);
		if (iVar1 == 0) {
			pSVar2 = "Player \u5931\u8d25";
			if (isAI) {
				pSVar2 = "AI \u5931\u8d25";
			}
			return pSVar2;
		}
		if ((long)iVar1 == 1) {
			return "AI \u5931\u8d25";
		}
		if ((long)iVar1 == 2) {
			return "\u5f00\u59cb";
		}
		if ((long)iVar1 != 3) {
			return "NULL";
		}
		pSVar2 = "Player 2 \u5931\u8d25";
		if (playerOne) {
			pSVar2 = "Player 1 \u5931\u8d25";
		}
		return pSVar2;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static string GetEndGameText(bool playerOne)
	{
		// AUTOGEN PlayerStringHelper.GetEndGameText
		int iVar1 = default;
		string pSVar2 = default;
		iVar1 = (int)(TurnController.gameMode);
		if (iVar1 == 0) {
			pSVar2 = "Player \u80dc\u5229!";
			if (playerOne) {
				pSVar2 = "AI \u80dc\u5229!";
			}
			return pSVar2;
		}
		if ((long)iVar1 == 1) {
			pSVar2 = "AI 2 \u80dc\u5229!";
			if (playerOne) {
				pSVar2 = "AI 1 \u80dc\u5229!";
			}
			return pSVar2;
		}
		if (((long)iVar1 == 2) || ((long)iVar1 != 3)) {
			return "NULL";
		}
		pSVar2 = "Player 2 \u80dc\u5229!";
		if (playerOne) {
			pSVar2 = "Player 1 \u80dc\u5229!";
		}
		return pSVar2;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}
}
