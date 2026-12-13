using UnityEngine;
using UnityEngine.UI;

public class RZNotice : MonoBehaviour
{
	public Button continueBtn;

	public Button returnBtn;

	[SerializeField]
	internal Button subBtn;

	[SerializeField]
	internal Button addBtn;

	[SerializeField]
	internal Text timeText;

	[HideInInspector]
	public int time;

	public int maxTime;

	public void OnShow(int i)
	{
	}

	public void OnClickSubBtn()
	{
	}

	public void OnClickAddBtn()
	{
	}

	internal void Display()
	{
	}

	internal void OnHide()
	{
	}

	public RZNotice()
	{
	}
}
