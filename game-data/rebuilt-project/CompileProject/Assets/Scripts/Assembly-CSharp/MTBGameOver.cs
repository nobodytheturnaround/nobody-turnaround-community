using UnityEngine;

public class MTBGameOver : MonoBehaviour
{
	internal bool isOver;

	internal int length;

	internal void Update()
	{
		// AUTOGEN MTBGameOver.Update
		RZMTBGameMgr __this_00 = default;
		bool bVar1 = default;
		if (this.isOver == false) {
			__this_00 = RZMTBGameMgr.Instance;
			bVar1 = Cv.B(__this_00.IsEnabled);
			if (bVar1) {
				this.Loading();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	public void Loading()
	{
	}

	public MTBGameOver()
	{
	}
}
