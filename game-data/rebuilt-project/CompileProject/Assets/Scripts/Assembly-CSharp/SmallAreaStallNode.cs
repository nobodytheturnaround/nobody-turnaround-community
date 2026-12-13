using System.Collections.Generic;
using UnityEngine;

public class SmallAreaStallNode : MonoBehaviour
{
	public NPCConf PCConf;

	public float UIHeight;

	public bool isHome;

	internal PlayerTopUI TopUI;

	internal Vector3 worldPosition;

	internal StallType CurStallType;

	internal List<NPCDialogInfo> pCDialogInfos;

	internal DialogConf curDialogInfo;

	public bool isTrigger;

	internal void Start()
	{
	}

	internal void OnEnable()
	{
	}

	internal void OnDisable()
	{
	}

	internal void GetTopUI()
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		// AUTOGEN SmallAreaStallNode.CheckDialogTriggerCondition
		bool bVar1 = default;
		bVar1 = Cv.B(DialogHelp.CheckDialogTriggerCondition(births));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void OnTriggerEnter(Collider other)
	{
	}

	public void CheckTrigger(GameObject go)
	{
	}

	public void OnTriggerExit(Collider other)
	{
	}

	internal void OnDestroy()
	{
	}

	public SmallAreaStallNode()
	{
	}

	internal void _003CGetTopUI_003Eb__11_0(Sprite o)
	{
	}
}
