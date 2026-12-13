using System.Collections.Generic;
using UnityEngine;

public class KITSpicesCtrl : MonoBehaviour
{
	public KITSpices[] spices;

	public Transform endPos;

	public Transform SPICESTrans;

	[SerializeField]
	private Material material;

	[SerializeField]
	private KITMoveCom moveCom;

	private List<int> useID;

	private List<float> stars;

	private int levelID;

	[SerializeField]
	private KITSpiceSpoon spoon;

	private float start_time;

	private bool isUpdate;

	private bool isCtrl;

	private bool useSpice;

	private bool onMouseBtn0;

	private bool isLoading;

	private bool isBegan;

	private bool isClickF;

	[DisplayOnly]
	public KITSpices spice;

	private float time;

	[HideInInspector]
	public float progressVal;

	[HideInInspector]
	public float progressValMax;

	private bool isBeganCkF;

	private void Awake()
	{
	}

	public void LoadData()
	{
	}

	private void InitCondiment()
	{
	}

	public void Init()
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

	private void obf10_1()
	{
	}

	private void BeganToStir()
	{
	}

	public void SpoonAnimatorEnd()
	{
	}

	private void GameVin()
	{
	}

	private float GetVal(float val)
	{
		return default;
	}

	public void UseSpiceEnd()
	{
	}

	public void OnUseSpice()
	{
	}

	public void OnReset()
	{
	}

	private KITSpices GetClick()
	{
		return null;
	}

	public KITSpicesCtrl()
	{
	}
}
