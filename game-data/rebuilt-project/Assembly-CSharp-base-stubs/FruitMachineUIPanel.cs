using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class FruitMachineUIPanel : BasePanel
{
	private FMGameManager gameManager;

	public Button quitBtn;

	public FMNumberCom Score;

	public FMNumberCom[] fruitComs;

	public Transform BTNTrans;

	public List<Button> btns;

	private AudioSource m_source;

	[DisplayOnly]
	public int moveCnt;

	protected override void OnAwake()
	{
	}

	protected override void Start()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ResetUI(int number)
	{
	}

	public void OFFButtons()
	{
	}

	public void ONButtons()
	{
	}

	public void ShowScore(int val)
	{
	}

	public void ShowFruitScore(FMNumberState state, int score)
	{
	}

	public FruitMachineUIPanel()
	{
	}
}
