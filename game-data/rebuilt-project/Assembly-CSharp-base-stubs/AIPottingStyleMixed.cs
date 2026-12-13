using System.Collections.Generic;
using UnityEngine;

public class AIPottingStyleMixed : AIPotStyle
{
	[SerializeField]
	private AIPotStyle[] aiPotStyles;

	public override PotPosition GetShot(Dictionary<int, PotPosition> potentialPots)
	{
		return default;
	}

	public AIPottingStyleMixed()
	{
	}
}
