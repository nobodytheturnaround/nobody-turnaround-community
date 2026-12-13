using UnityEngine;
using UnityEngine.UI;

public class KITUIHintBar : MonoBehaviour
{
	public Image m_min;

	public Image m_perfect;

	public Image m_max;

	public GameObject moveObj;

	internal bool isUpdate;

	internal float startTime;

	internal float move_x;

	[SerializeField]
	internal float width;

	internal RectTransform rect_move;

	internal float maxtime;

	public void CreateHintBar(float min, float mid, float max, float time)
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	public KITUIHintBar()
	{
	}
}
