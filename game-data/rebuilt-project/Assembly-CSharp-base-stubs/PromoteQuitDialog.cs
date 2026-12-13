using UnityEngine;
using UnityEngine.UI;

public class PromoteQuitDialog : YesNoDialog
{
	public Image feature;

	public Text promoteMessage;

	public Transform installBtn;

	[HideInInspector]
	public Promote promote;

	protected override void Start()
	{
	}

	private void HideText()
	{
	}

	private void Quit()
	{
	}

	public void OnInstallClick()
	{
	}

	private void LoadPictureComplete(Texture2D texture)
	{
	}

	public PromoteQuitDialog()
	{
	}
}
