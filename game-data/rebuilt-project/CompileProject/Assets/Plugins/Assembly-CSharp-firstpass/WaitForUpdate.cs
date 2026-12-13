using UnityEngine;

public class WaitForUpdate : CustomYieldInstruction
{
	public override bool keepWaiting
	{
		get
		{
			return default;
		}
	}

	public WaitForUpdate()
	{
	}
}
