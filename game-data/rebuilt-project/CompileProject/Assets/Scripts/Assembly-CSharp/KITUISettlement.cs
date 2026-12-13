using UnityEngine;
using UnityEngine.UI;

public class KITUISettlement : MonoBehaviour
{
	public Text scoreText;

	public Text wordText;

	public Text tipsText;

	public Button nextBtn;

	public UICalenderCtrl calenderCtrl;

	internal int score;

	internal int maxScore;

	internal int total;

	internal int days;

	[SerializeField]
	internal string[] Tips;

	[SerializeField]
	internal float gapTime;

	internal float time;

	internal bool isUpdate;

	internal int cnt;

	public void Hide()
	{
	}

	public void OnShow(int _socre, int _days = 1, int _maxdays = 24)
	{
	}

	internal void DisplaySettlement()
	{
	}

	internal void Update()
	{
	}

	internal void DisplayWordAnimator(string word)
	{
	}

	public KITUISettlement()
	{
	}
}
