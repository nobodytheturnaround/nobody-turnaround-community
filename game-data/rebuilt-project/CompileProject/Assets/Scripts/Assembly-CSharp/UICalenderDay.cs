using UnityEngine;
using UnityEngine.UI;

public class UICalenderDay : MonoBehaviour
{
	public GameObject bg;

	public Text numText;

	public Text scoreText;

	internal string valWord;

	public void HideText()
	{
	}

	public void DisplayGetValAnimator(string word)
	{
		// AUTOGEN UICalenderDay.DisplayGetValAnimator
		UnityEngine.UI.Text pUVar1 = default;
		this.valWord = word;
		pUVar1 = this.scoreText;
		pUVar1.text = word;
		return;
		// END-AUTOGEN
	}

	public void SetScoreText()
	{
		// AUTOGEN UICalenderDay.SetScoreText
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.scoreText;
		pUVar1.text = this.valWord;
		return;
		// END-AUTOGEN
	}

	public UICalenderDay()
	{
	}
}
