using SmallGame;
using UnityEngine;

public class NetBarNeedTable : MonoBehaviour
{
	public int nowFlow;

	public NetBarNpcState nowState;

	public int GetFlow
	{
		get
		{
			// AUTOGEN NetBarNeedTable.get_GetFlow
			return this.nowFlow + -1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool Judge(NetBarNpcState state, int flow)
	{
		return default;
	}

	public void ResetNPC()
	{
		// AUTOGEN NetBarNeedTable.ResetNPC
		this.nowFlow = 0;
		this.nowState = (SmallGame.NetBarNpcState)(-1);
		return;
		// END-AUTOGEN
	}

	public NetBarNeedTable()
	{
	}
}
