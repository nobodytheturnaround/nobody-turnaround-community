using UnityEngine;
using UnityEngine.UI;

public class RZNotice : MonoBehaviour
{
	public Button continueBtn;

	public Button returnBtn;

	[SerializeField]
	private Button subBtn;

	[SerializeField]
	private Button addBtn;

	[SerializeField]
	private Text timeText;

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

	private void Display()
	{
	}

	private void OnHide()
	{
	}

	public RZNotice()
	{
	}
}
