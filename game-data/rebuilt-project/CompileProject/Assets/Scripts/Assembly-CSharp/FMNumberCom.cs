using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class FMNumberCom : MonoBehaviour
{
	public FMNumberState curState;

	[SerializeField]
	internal List<Text> Numbers;

	public void Show(int len)
	{
		// AUTOGEN FMNumberCom.Show
		int cnt = default;
		int iVar1 = default;
		ulong uVar2 = default;
		uVar2 = (ulong)(((ulong)((uint)len)));
		if (Cv.Z(len)) {
			this.ShowText(0, 0);
			cnt = 1;
		} else {
			cnt = 0;
			if (0 < len) {
				do {
					iVar1 = (int)(((int)(uVar2 / 10)));
					this.ShowText(cnt, ((int)uVar2) + iVar1 * -10);
					cnt = (int)(cnt + 1);
					uVar2 = (ulong)(uVar2 / 10);
				} while (iVar1 != 0);
			}
		}
		this.HideText(cnt);
		return;
		// END-AUTOGEN
	}

	internal void HideText(int cnt)
	{
	}

	internal void ShowText(int cnt, int len)
	{
	}

	public FMNumberCom()
	{
	}
}
