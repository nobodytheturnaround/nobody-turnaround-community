using UnityEngine;
using UnityEngine.UI;

public class RZSettlement : MonoBehaviour
{
	[SerializeField]
	internal Text Salary;

	[SerializeField]
	internal Text KPI;

	[SerializeField]
	internal Text Deduct;

	[SerializeField]
	internal Text Overtime;

	[SerializeField]
	internal Text Sum;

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
