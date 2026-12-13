using UnityEngine;
using UnityEngine.UI;

public class GameMode : MonoBehaviour
{
	public GameObject classicSelected;

	public GameObject challengeSelected;

	public CanvasGroup difficulty;

	private int selectedIndex;

	private int obf4_1;

	public Sprite[] difficulties;

	public Image difficultyImage;

	public static readonly int CLASSIC_MODE;

	public static readonly int CHALLENGE_MODE;

	public void Start()
	{
	}

	public void OnSelectMode(int index)
	{
	}

	private void UpdateModes(int index)
	{
	}

	public void OnNextClick()
	{
	}

	private void UpdateDifficultySprite()
	{
	}

	public void OnPrevClick()
	{
	}

	public static bool IsClassicMode()
	{
		return default;
	}

	public GameMode()
	{
	}
}
