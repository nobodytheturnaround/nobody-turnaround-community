using System.Collections.Generic;
using FrameWork;
using Sirenix.OdinInspector;
using UnityEngine;

public class NPCConf : SerializedScriptableObject
{
	public Sprite Head;

	public GameObject prefab;

	public string prefabName;

	public string Name;

	public NPCType NPCCurType;

	public int NPCid;

	public Vector2 speedrange;

	public Dictionary<StallType, int> stallattackprobably;

	public StallType curstallType;

	public float AttractRange;

	public float UIHeight;

	public bool isActionShowUI;

	public string triggertime;

	public string OtherName;

	public bool isShowTopUI;

	public PanelName panelName;

	public string uiargs;

	public string QuantityRange;

	public List<NPCDialogInfo> pCDialogInfos;

	public void ChangePrefab()
	{
		// AUTOGEN NPCConf.ChangePrefab
		bool cVar2 = default;
		string pSVar3 = default;
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.prefab;
		cVar2 = Cv.B((pUVar1 == null));
		if (cVar2) {
			this.prefabName = "";
			return;
		}
		pUVar1 = this.prefab;
		pSVar3 = pUVar1.name;
		this.prefabName = pSVar3;
		return;
		// END-AUTOGEN
	}

	public NPCConf()
	{
	}
}
