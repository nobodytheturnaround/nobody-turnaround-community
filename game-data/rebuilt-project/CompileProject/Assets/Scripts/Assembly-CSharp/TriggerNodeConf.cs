using System.Collections.Generic;
using UnityEngine;

public class TriggerNodeConf : MonoBehaviour
{
	public float XScale;

	public float YScale;

	public float ZScale;

	public List<string> taskcondition;

	public List<DialogEventModel> dialogEventModels;

	public StallBirthNode triggernpc;

	public bool isOpenTransition;

	public GameObject animPrefab;

	public NPCConf npcConf;

	public float animtime;

	public AudioClip clip;

	public float clipdelay;

	public bool isDestroyNPC;

	public bool isMachineNPCPos;

	public GameObject player;

	public GameObject NPCTarget;

	public void Start()
	{
	}

	public void OnDrawGizmos()
	{
	}

	public void ChangeNodeScale()
	{
	}

	public void UpdateMeshRender()
	{
	}

	public TriggerNodeConf()
	{
	}
}
