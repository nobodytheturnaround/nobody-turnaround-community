using UnityEngine;
using UnityEngine.UI;

public class RZSettlement : MonoBehaviour
{
	[SerializeField]
	private Text Salary;

	[SerializeField]
	private Text KPI;

	[SerializeField]
	private Text Deduct;

	[SerializeField]
	private Text Overtime;

	[SerializeField]
	private Text Sum;

	public Animator anim;

	public Button nextButton;

	public void OnShow(bool isText = false)
	{
	}

	public void OnHide()
	{
	}

	public RZSettlement()
	{
	}
}
