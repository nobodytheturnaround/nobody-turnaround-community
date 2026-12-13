using System.Collections.Generic;
using UnityEngine;

public class KITChopPlayer : MonoBehaviour
{
	private RZKITPlayerCtrl playerCtrl;

	[SerializeField]
	private float moveSpeed;

	[SerializeField]
	private List<KITVegeVo> LeftVegesVo;

	[SerializeField]
	private List<KITVegeVo> RightVegesVo;

	private Dictionary<int, KITVegeVo> LeftDicVegesVo;

	private Dictionary<int, KITVegeVo> RightDicVegesVo;

	private List<int> VegesId;

	[DisplayOnly]
	public int maxegenum;

	[DisplayOnly]
	public bool isUpdate;

	[DisplayOnly]
	public KITChopWork tarWorkCom;

	[DisplayOnly]
	public int tarFoodCom;

	public Collider TriggerColiider;

	private bool isChop;

	[DisplayOnly]
	public bool isCut;

	[DisplayOnly]
	public bool isAnimator;

	public bool IsGetVeges
	{
		get
		{
			return default;
		}
	}

	public void AddVeges(int foodID)
	{
	}

	public void HideVeges()
	{
	}

	public void DelVeges()
	{
	}

	public void touckFood(int foodID)
	{
	}

	private bool GetIsPutDown(KITChopWork com)
	{
		return default;
	}

	public void touchWork(KITChopWork com)
	{
	}

	private void Start()
	{
	}

	public void InitPlayer()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnCtrl()
	{
	}

	private void PlayPutDownToCabinetAnimaEnd()
	{
	}

	private void PlayPutDownToBoardAnimaEnd()
	{
	}

	public void OnActive()
	{
	}

	public void OnUnActive()
	{
	}

	private void PlayPickUpAnimaEnd()
	{
	}

	public Vector3[] BoxColliderBertexPositionsArray()
	{
		return null;
	}

	public void ShowHandWithFood(int foodID, bool isLeft)
	{
	}

	public void HideHandWithFood(int foodID, bool isLeft)
	{
	}

	public void AllStop()
	{
	}

	public void AllContinue()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public void KnifeOver()
	{
	}

	public KITChopPlayer()
	{
	}
}
