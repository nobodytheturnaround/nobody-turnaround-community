using UnityEngine;
using UnityEngine.UI;

public class GameMode : MonoBehaviour
{
	public GameObject classicSelected;

	public GameObject challengeSelected;

	public CanvasGroup difficulty;

	internal int selectedIndex;

	internal int obf4_1;

	public Sprite[] difficulties;

	public Image difficultyImage;

	public static readonly int CLASSIC_MODE;

	public static readonly int CHALLENGE_MODE;

	public void Start()
	{
	}

	public void OnSelectMode(int index)
	{
		// AUTOGEN GameMode.OnSelectMode
		Sound __this_00 = default;
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		this.UpdateModes(index);
		return;
		// END-AUTOGEN
	}

	internal void UpdateModes(int index)
	{
	}

	public void OnNextClick()
	{
	}

	internal void UpdateDifficultySprite()
	{
	}

	public void OnPrevClick()
	{
	}

	public static bool IsClassicMode()
	{
		// AUTOGEN GameMode.IsClassicMode
		int iVar1 = default;
		iVar1 = (int)(Superpow.Utils.GetGameMode());
		return iVar1 == GameMode.CLASSIC_MODE;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public GameMode()
	{
	}
}
