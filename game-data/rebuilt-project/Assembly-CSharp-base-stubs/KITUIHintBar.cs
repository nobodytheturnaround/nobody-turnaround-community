using UnityEngine;
using UnityEngine.UI;

public class KITUIHintBar : MonoBehaviour
{
	public Image m_min;

	public Image m_perfect;

	public Image m_max;

	public GameObject moveObj;

	private bool isUpdate;

	private float startTime;

	private float move_x;

	[SerializeField]
	private float width;

	private RectTransform rect_move;

	private float maxtime;

	public void CreateHintBar(float min, float mid, float max, float time)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public KITUIHintBar()
	{
	}
}
