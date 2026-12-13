using UnityEngine;
using UnityEngine.UI;

public class CButton : MonoBehaviour
{
	public Image[] images;

	public Sprite[] activeSprites;

	public Sprite[] inactiveSprites;

	public Color activeTextColor;

	public Color inActiveTextColor;

	public Button button;

	public GameObject buttonText;

	internal bool isActive;

	public bool IsActive()
	{
		return default;
	}

	public void SetText(string text)
	{
	}

	public void SetActiveSprite(bool isActive)
	{
	}

	public CButton()
	{
	}
}
