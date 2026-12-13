using System;

[Serializable]
public class CarRepiarTool
{

	public int toolId;

	public float num;

	[NonSerialized]
	public CarToolConfig toolCfg;

	public CarRepiarTool(int id, int num)
	{
	}
}
