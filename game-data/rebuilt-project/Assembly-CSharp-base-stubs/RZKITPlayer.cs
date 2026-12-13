using System.Collections.Generic;
using UnityEngine;

public class RZKITPlayer : MonoBehaviour
{
	private RZKITPlayerCtrl playerCtrl;

	[SerializeField]
	private float moveSpeed;

	[SerializeField]
	private KITVegeVo[] Veges;

	[SerializeField]
	private Transform SPICE;

	[SerializeField]
	private Transform SAUTE;

	public Transform DISH;

	[DisplayOnly]
	public KITMoveState curState;

	[DisplayOnly]
	public bool isUpdate;

	[DisplayOnly]
	public KITWorkCom tgrcom;

	[DisplayOnly]
	public GameObject tgrOther;

	[DisplayOnly]
	public KITMoveCom tgrmove;

	private List<KITMoveCom> tgrMoveCom;

	private List<KITWorkCom> tgrWorkCom;

	private CookFoodCfg m_food;

	private List<int> getFoodsId;

	public void InitPlayer()
	{
	}

	public void Interrupt()
	{
	}

	public void OnContinue()
	{
	}

	private void StartWork()
	{
	}

	public void CollisionNPC()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void Ctrl()
	{
	}

	private void JudgePlace()
	{
	}

	private void JudgeTake()
	{
	}

	private void DisplayVegeVo(int foodID)
	{
	}

	private void DisplayVegeVo()
	{
	}

	private void TriggerMoveObj()
	{
	}

	private void TriggerObject()
	{
	}

	public void AddMoveCom(KITMoveCom com)
	{
	}

	public void DelMoveCom(KITMoveCom com)
	{
	}

	public void AddWorkCom(KITWorkCom com)
	{
	}

	public void DelWorkCom(KITWorkCom com)
	{
	}

	public RZKITPlayer()
	{
	}
}
