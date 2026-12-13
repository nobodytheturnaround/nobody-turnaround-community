using UnityEngine;

public class QuitGame : MonoBehaviour
{
	public static QuitGame instance;

	internal void Awake()
	{
		// AUTOGEN QuitGame.Awake
		QuitGame.instance = this;
		return;
		// END-AUTOGEN
	}

	public void ShowConfirmDialog()
	{
	}

	public QuitGame()
	{
	}
}
