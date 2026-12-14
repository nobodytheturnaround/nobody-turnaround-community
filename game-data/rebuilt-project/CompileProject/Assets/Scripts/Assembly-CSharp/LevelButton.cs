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
	}

	public LevelButton()
	{
	}
}
