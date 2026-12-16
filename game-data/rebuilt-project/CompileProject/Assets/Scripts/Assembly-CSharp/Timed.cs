using DG.Tweening;
using UnityEngine;

public partial class Timed : MonoBehaviour
{
	public Material m_Mat;

	public float m_fStart;

	public float m_fOver;

	public float temptime;

	internal float time;

	internal Tween curTween;

	public bool isAuto;

	internal float initstart;

	internal void Awake()
	{
		// AUTOGEN Timed.Awake
		this.initstart = this.m_fStart;
		return;
		// END-AUTOGEN
	}

	internal void OnEnable()
	{
		// AUTOGEN Timed.OnEnable
		if (this.isAuto == false) {
			return;
		}
		this.Init();
		this.OnStart(this.temptime, true);
		return;
		// END-AUTOGEN
	}

	public void Init()
	{
		// AUTOGEN Timed.Init
		float fVar1 = default;
		UnityEngine.Material pUVar2 = default;
		fVar1 = (float)(this.initstart);
		this.m_fStart = fVar1;
		pUVar2 = this.m_Mat;
		pUVar2.SetFloat("_Amount", fVar1);
		return;
		// END-AUTOGEN
	}

	public void OnStart(float timed = 0.5f, bool isauto = false)
	{
	}

	public Timed()
	{
	}

	internal float _003COnStart_003Eb__11_0()
	{
		return default;
	}

	internal void _003COnStart_003Eb__11_1(float x)
	{
	}

	internal void _003COnStart_003Eb__11_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal float _OnStart_b__11_0()
	{
		// AUTOGEN Timed._OnStart_b__11_0
		return this.m_fStart;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void _OnStart_b__11_2()
	{
		// AUTOGEN Timed._OnStart_b__11_2
		UnityEngine.Material pUVar1 = default;
		pUVar1 = this.m_Mat;
		pUVar1.SetFloat("_Amount", this.m_fStart);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
