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
	}

	public NPCConf()
	{
	}
}
