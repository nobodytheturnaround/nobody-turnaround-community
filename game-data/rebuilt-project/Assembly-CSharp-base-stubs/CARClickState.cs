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

	private Image img;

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
		return default;
	}

	public CARClickState()
	{
	}
}
