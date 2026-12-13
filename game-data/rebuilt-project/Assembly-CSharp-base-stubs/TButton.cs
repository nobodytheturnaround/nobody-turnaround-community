using UnityEngine;

public class TButton : MyButton
{
	[HideInInspector]
	public bool isOn;

	public Sprite on;

	public Sprite off;

	public bool IsOn
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnButtonClick()
	{
	}

	public void UpdateButtons()
	{
	}

	public TButton()
	{
	}
}
