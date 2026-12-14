using System;
using UnityEngine;

public class UpDownNumber : MonoBehaviour
{
	public bool hasLimit;

	public int max;

	public int min;

	public int number;

	public Action onNumberChanged;

	public int Number
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal void Start()
	{
	}

	public void OnNumberChanged(int value)
	{
	}

	public UpDownNumber()
	{
	}
}
