using UnityEngine;
using UnityEngine.UI;

public class LevelButton : MonoBehaviour
{
	public Text levelTxt;

	public Image image;

	public Sprite lockSprite;

	public Sprite currentSprite;

	public Sprite passSprite;

	internal int level;

	internal int unlockLvl;

	internal int currWorld;

	public GameObject[] stars;

	public void UpdateLevelState()
	{
	}

	public void OnClick()
	{
		// AUTOGEN LevelButton.OnClick
		Sound __this_00 = default;
		if (this.level <= this.unlockLvl) {
			__this_00 = Sound.instance;
			__this_00.PlayButton(default);
			Superpow.Utils.SetGameMode(GameMode.CHALLENGE_MODE);
			LevelController.SetCurrentLevel(this.currWorld, this.level);
		}
		return;
		// END-AUTOGEN
	}

	public LevelButton()
	{
	}
}
