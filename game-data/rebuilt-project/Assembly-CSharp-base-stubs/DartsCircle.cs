using UnityEngine;
using UnityEngine.UI;

public class DartsCircle : MonoBehaviour
{
	private enum ScaleType
	{
		ToMax = 0,
		Stop = 1,
		ToMin = 2
	}

	private ScaleType nowType;

	[SerializeField]
	private Image ell2Img;

	[SerializeField]
	private Image circleImg;

	[SerializeField]
	private Image[] deltaImg;

	[SerializeField]
	private Vector2[] deltaScaleV2;

	[SerializeField]
	private Transform radiuPos;

	[SerializeField]
	private Transform PosTrans;

	[SerializeField]
	private Transform uiPanelTrans;

	[SerializeField]
	private float[] judgeScale;

	private float width;

	private Material circleMat;

	public float toMaxTime;

	public float toMinTime;

	public float maxStopTime;

	public float maxSpeed;

	public float minSpeed;

	public float moveSpeed;

	[HideInInspector]
	public float factor;

	private Vector2 target;

	private float obf8_1;

	private float scaleTime;

	private float randomTime;

	private Vector2 factorV2;

	private bool isUpdate;

	private RectTransform m_rect
	{
		get
		{
			return null;
		}
	}

	private Animator m_aim
	{
		get
		{
			return null;
		}
	}

	public RectTransform posRect
	{
		get
		{
			return null;
		}
	}

	public Vector3 GetRectPos
	{
		get
		{
			return default;
		}
	}

	public Vector2 GetRectAnPos
	{
		get
		{
			return default;
		}
	}

	public float GetRadiu
	{
		get
		{
			return default;
		}
	}

	private void Start()
	{
	}

	private void RandomTarget()
	{
	}

	public void SetMove(bool isupdate)
	{
	}

	public int GetScaleToJudge()
	{
		return default;
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void obf7_2()
	{
	}

	private void Scale(float _factor)
	{
	}

	private void ScaleToMax()
	{
	}

	private void obf10_3()
	{
	}

	private void ScaleToDelta(float _factor)
	{
	}

	private void OnMove()
	{
	}

	public void SetPosTransPos(Vector2 v2)
	{
	}

	public void SetTarget(float ff)
	{
	}

	public void SetTarget(Vector2 fv2)
	{
	}

	public DartsCircle()
	{
	}
}
