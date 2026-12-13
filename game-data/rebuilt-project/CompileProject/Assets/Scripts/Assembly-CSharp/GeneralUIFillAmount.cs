using UnityEngine;
using UnityEngine.UI;

public class GeneralUIFillAmount : MonoBehaviour
{
	public Image img;

	public float StartTime;

	internal float overTime;

	internal bool enable;

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	public void SetEnable(bool isTrue)
	{
	}

	public void Init(float time)
	{
		// AUTOGEN GeneralUIFillAmount.Init
		float fVar3 = default;
		fVar3 = (float)(((float)UnityEngine.Time.time));
		this.overTime = time;
		this.StartTime = fVar3;
		this.enable = true;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue(float time)
	{
		// AUTOGEN GeneralUIFillAmount.OnContinue
		this.enable = true;
		this.StartTime = time + this.StartTime;
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public GeneralUIFillAmount()
	{
	}
}
