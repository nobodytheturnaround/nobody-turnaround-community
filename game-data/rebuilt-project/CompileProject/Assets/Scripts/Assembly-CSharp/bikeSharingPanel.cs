using System;
using UnityEngine;

public class bikeSharingPanel : MonoBehaviour
{

	public GameObject map;

	public GameObject loading;

	[HideInInspector]
	public bool isBike;

	public void OnWillShowPanel()
	{
		// AUTOGEN bikeSharingPanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.map;
		if (pUVar1 != null) {
			pUVar1.SetActive(true);
			pUVar1 = this.loading;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				this.isBike = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnInit()
	{
	}

	public void ShowPanel()
	{
		// AUTOGEN bikeSharingPanel.ShowPanel
		UnityEngine.GameObject lVar2 = default;
		lVar2 = this.gameObject;
		lVar2.SetActive(true);
		return;
		// END-AUTOGEN
	}

	public void ProcessVec(Vector3 targetpos)
	{
	}

	public bikeSharingPanel()
	{
	}
}
