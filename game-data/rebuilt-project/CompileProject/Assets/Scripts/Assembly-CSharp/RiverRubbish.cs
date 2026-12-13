using UnityEngine;

public class RiverRubbish : MonoBehaviour
{
	public static RiverRubbish SP;

	public Transform[] riverRubbishs;

	internal void Awake()
	{
		// AUTOGEN RiverRubbish.Awake
		RiverRubbish.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN RiverRubbish.OnDestroy
		RiverRubbish.SP = null;
		return;
		// END-AUTOGEN
	}

	public void RefrshShow()
	{
	}

	public RiverRubbish()
	{
	}
}
