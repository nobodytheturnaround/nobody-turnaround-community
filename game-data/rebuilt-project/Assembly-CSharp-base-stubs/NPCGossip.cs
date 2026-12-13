using UnityEngine;

public class NPCGossip : MonoBehaviour
{
	public bool isOpenGossip;

	public GameObject[] curnpcAyyar;

	public int typeid;

	private Rect screenRect;

	private Camera camera;

	private ChatConfig chat;

	private bool isView;

	private int index;

	private int chatindex;

	private float timeinterval;

	private float viewtime;

	private INpcUISayBase npcSay;

	private float ttemp;

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	public void HideTopUI()
	{
	}

	private void Start()
	{
	}

	public void Updatedata()
	{
	}

	public NPCGossip()
	{
	}
}
