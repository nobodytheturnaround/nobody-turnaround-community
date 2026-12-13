using System;
using System.Collections.Generic;

[Serializable]
public class PoolChar
{
	public int charID;

	public string charName;

	public List<int> fondnessWordsID;

	public List<List<int>> fondnessWords;

	public List<int> hateWords;

	public PoolChar()
	{
	}
}
