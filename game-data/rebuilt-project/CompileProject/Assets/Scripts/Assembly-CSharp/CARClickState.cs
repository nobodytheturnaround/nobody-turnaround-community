using UnityEngine;
using UnityEngine.UI;

public class CARClickState : MonoBehaviour
{
	public CARSTATE m_state;

	public bool isMaoJin;

	public int toolIndex;

	public RZCarWashUIPanel UIPanel;

	public Color StartColor;

	public Color ClickColor;

	internal Image img;

	[DisplayOnly]
	public static bool isSG;

	[DisplayOnly]
	public static bool isCJ;

	[DisplayOnly]
	public static bool isPQ;

	[DisplayOnly]
	public static bool isPG;

	public void Start()
	{
		// AUTOGEN CARClickState.Start
		UnityEngine.GameObject lVar2 = default;
		UnityEngine.UI.Image pUVar3 = default;
		lVar2 = this.gameObject;
		pUVar3 = lVar2.GetComponent<UnityEngine.UI.Image>();
		this.img = pUVar3;
		return;
		// END-AUTOGEN
	}

	public void Init()
	{
	}

	public void OnClick()
	{
	}

	public void UnClick()
	{
	}

	public void ClickToolBox()
	{
	}

	public void ChangeBGSprite()
	{
	}

	public bool JudgeState(CARSTATE state)
	{
		// AUTOGEN CARClickState.JudgeState
		return this.m_state == state;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public CARClickState()
	{
	}
}
