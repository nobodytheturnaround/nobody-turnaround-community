using DG.Tweening;
using UnityEngine;

public class KITKnifeCtrl : MonoBehaviour
{
	[DisplayOnly]
	public float speed;

	[DisplayOnly]
	public int speedValue;

	[DisplayOnly]
	public int speedConst;

	[SerializeField]
	private float mouseDistance;

	[SerializeField]
	private bool isUpdate;

	[SerializeField]
	private Transform Left;

	[SerializeField]
	private Transform Right;

	[SerializeField]
	private bool isLeft;

	public int foodId;

	public KITSlicerCtrl slicerCtrl;

	public KITKnifeRay knifeRay;

	[SerializeField]
	private bool isCtrl;

	private Animator anim;

	private Tween tween;

	private bool isSaveAnimaEnabled;

	private void Awake()
	{
	}

	public void Interrupt()
	{
	}

	public void GameStop()
	{
	}

	public void GameContinue()
	{
	}

	public void Init()
	{
	}

	public void OnStart()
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

	private void obf6_1()
	{
	}

	public void OnContinue()
	{
	}

	private void AccordingToMouseMovements()
	{
	}

	public KITKnifeCtrl()
	{
	}
}
