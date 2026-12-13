using System.Collections.Generic;
using UnityEngine;

public abstract class AIPotStyle : ScriptableObject
{
	public abstract PotPosition GetShot(Dictionary<int, PotPosition> potentialPots);

	protected AIPotStyle()
	{
	}
}
