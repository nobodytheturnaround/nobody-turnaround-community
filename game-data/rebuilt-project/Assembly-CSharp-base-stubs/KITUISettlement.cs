using UnityEngine;
using UnityEngine.UI;

public class KITUISettlement : MonoBehaviour
{
	public Text scoreText;

	public Text wordText;

	public Text tipsText;

	public Button nextBtn;

	public UICalenderCtrl calenderCtrl;

	private int score;

	private int maxScore;

	private int total;

	private int days;

	[SerializeField]
	private string[] Tips;

	[SerializeField]
	private float gapTime;

	private float time;

	private bool isUpdate;

	private int cnt;

	public void Hide()
	{
	}

	public void OnShow(int _socre, int _days = 1, int _maxdays = 24)
	{
	}

	private void DisplaySettlement()
	{
	}

	private void Update()
	{
	}

	private void DisplayWordAnimator(string word)
	{
	}

	public KITUISettlement()
	{
	}
}
