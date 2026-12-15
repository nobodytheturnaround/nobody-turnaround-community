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
		// AUTOGEN UpDownNumber.OnNumberChanged
		Sound __this_00 = default;
		int iVar1 = default;
		int iVar2 = default;
		int iVar3 = default;
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		iVar1 = (int)(this.max);
		if (iVar1 != 0) {
			iVar3 = (int)(this.number);
			iVar2 = (int)(this.min);
			if (this.hasLimit == false) {
				iVar3 = (int)(iVar3 + value);
				if (iVar3 <= iVar2) {
					iVar3 = (int)(iVar2);
				}
			} else {
				iVar3 = (int)(iVar3 + value);
				if (iVar3 < iVar2) {
					iVar3 = (int)(iVar2);
				} else
				if (iVar1 < iVar3) {
					iVar3 = (int)(iVar1);
				}
			}
			this.Number = iVar3;
		}
		return;
		// END-AUTOGEN
	}

	public UpDownNumber()
	{
	}
}
