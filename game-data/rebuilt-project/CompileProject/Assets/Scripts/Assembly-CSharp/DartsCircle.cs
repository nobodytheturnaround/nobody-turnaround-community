using UnityEngine;
using UnityEngine.UI;

public class DartsCircle : MonoBehaviour
{
	internal enum ScaleType
	{
		ToMax = 0,
		Stop = 1,
		ToMin = 2
	}

	internal ScaleType nowType;

	[SerializeField]
	internal Image ell2Img;

	[SerializeField]
	internal Image circleImg;

	[SerializeField]
	internal Image[] deltaImg;

	[SerializeField]
	internal Vector2[] deltaScaleV2;

	[SerializeField]
	internal Transform radiuPos;

	[SerializeField]
	internal Transform PosTrans;

	[SerializeField]
	internal Transform uiPanelTrans;

	[SerializeField]
	internal float[] judgeScale;

	internal float width;

	internal Material circleMat;

	public float toMaxTime;

	public float toMinTime;

	public float maxStopTime;

	public float maxSpeed;

	public float minSpeed;

	public float moveSpeed;

	[HideInInspector]
	public float factor;

	internal Vector2 target;

	internal float obf8_1;

	internal float scaleTime;

	internal float randomTime;

	internal Vector2 factorV2;

	internal bool isUpdate;

	internal RectTransform m_rect
	{
		get
		{
			// AUTOGEN DartsCircle.get_m_rect
			UnityEngine.RectTransform pUVar1 = default;
			pUVar1 = this.GetComponent<UnityEngine.RectTransform>();
			return pUVar1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal Animator m_aim
	{
		get
		{
			// AUTOGEN DartsCircle.get_m_aim
			UnityEngine.Animator pUVar1 = default;
			pUVar1 = this.GetComponent<UnityEngine.Animator>();
			return pUVar1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public RectTransform posRect
	{
		get
		{
			// AUTOGEN DartsCircle.get_posRect
			UnityEngine.Transform pUVar1 = default;
			UnityEngine.RectTransform pUVar2 = default;
			pUVar1 = this.PosTrans;
			pUVar2 = pUVar1.GetComponent<UnityEngine.RectTransform>();
			return pUVar2;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal void Start()
	{
	}

	internal void RandomTarget()
	{
	}

	public void SetMove(bool isupdate)
	{
		// AUTOGEN DartsCircle.SetMove
		UnityEngine.Animator pUVar1 = default;
		this.isUpdate = isupdate;
		pUVar1 = this.m_aim;
		pUVar1.enabled = Cv.B(isupdate);
		return;
		// END-AUTOGEN
	}

	public int GetScaleToJudge()
	{
		return default;
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal void obf7_2()
	{
	}

	internal void Scale(float _factor)
	{
	}

	internal void ScaleToMax()
	{
	}

	internal void obf10_3()
	{
	}

	internal void ScaleToDelta(float _factor)
	{
	}

	internal void OnMove()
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
