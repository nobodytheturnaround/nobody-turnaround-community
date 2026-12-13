using System.Collections.Generic;
using UnityEngine;

public class SmallAreaStallNode : MonoBehaviour
{
	public NPCConf PCConf;

	public float UIHeight;

	public bool isHome;

	private PlayerTopUI TopUI;

	private Vector3 worldPosition;

	private StallType CurStallType;

	private List<NPCDialogInfo> pCDialogInfos;

	private DialogConf curDialogInfo;

	public bool isTrigger;

	private void Start()
	{
	}

	private void OnEnable()
	{
	}

	private void OnDisable()
	{
	}

	private void GetTopUI()
	{
	}

	public bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		return default;
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	public void CheckTrigger(GameObject go)
	{
	}

	public void OnTriggerExit(Collider other)
	{
	}

	private void OnDestroy()
	{
	}

	public SmallAreaStallNode()
	{
	}

	private void _003CGetTopUI_003Eb__11_0(Sprite o)
	{
	}
}
