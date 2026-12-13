using System.Collections.Generic;
using UnityEngine;

public class KITSpicesCtrl : MonoBehaviour
{
	public KITSpices[] spices;

	public Transform endPos;

	public Transform SPICESTrans;

	[SerializeField]
	internal Material material;

	[SerializeField]
	internal KITMoveCom moveCom;

	internal List<int> useID;

	internal List<float> stars;

	internal int levelID;

	[SerializeField]
	internal KITSpiceSpoon spoon;

	internal float start_time;

	internal bool isUpdate;

	internal bool isCtrl;

	internal bool useSpice;

	internal bool onMouseBtn0;

	internal bool isLoading;

	internal bool isBegan;

	internal bool isClickF;

	[DisplayOnly]
	public KITSpices spice;

	internal float time;

	[HideInInspector]
	public float progressVal;

	[HideInInspector]
	public float progressValMax;

	internal bool isBeganCkF;

	internal void Awake()
	{
	}

	public void LoadData()
	{
	}

	internal void InitCondiment()
	{
	}

	public void Init()
	{
	}

	internal void Update()
	{
		// AUTOGEN KITSpicesCtrl.Update
		if (this.isUpdate != false) {
			if (this.isCtrl == false) {
				if (this.isBegan != false) {
					this.BeganToStir();
					return;
				}
			} else {
				this.Ctrl();
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN KITSpicesCtrl.Loading
		if (this.isCtrl != false) {
			this.Ctrl();
			return;
		}
		if (this.isBegan == false) {
			return;
		}
		this.BeganToStir();
		return;
		// END-AUTOGEN
	}

	internal void Ctrl()
	{
	}

	internal void obf10_1()
	{
	}

	internal void BeganToStir()
	{
	}

	public void SpoonAnimatorEnd()
	{
	}

	internal void GameVin()
	{
		// AUTOGEN KITSpicesCtrl.GameVin
		RZKitchen.RZKITGameManager __this_00 = default;
		float fVar3 = default;
		__this_00 = RZKitchen.RZKITGameManager.SP;
		fVar3 = (float)(((float)UnityEngine.Time.time));
		__this_00.SetPoints(fVar3 - this.start_time);
		return;
		// END-AUTOGEN
	}

	internal float GetVal(float val)
	{
		return default;
	}

	public void UseSpiceEnd()
	{
		// AUTOGEN KITSpicesCtrl.UseSpiceEnd
		KITSpices __this_00 = default;
		this.useSpice = false;
		this.onMouseBtn0 = false;
		__this_00 = this.spice;
		__this_00.AnimatorPlayEnd();
		return;
		// END-AUTOGEN
	}

	public void OnUseSpice()
	{
	}

	public void OnReset()
	{
		// AUTOGEN KITSpicesCtrl.OnReset
		this.onMouseBtn0 = false;
		this.isLoading = false;
		this.useSpice = false;
		this.spice = null;
		return;
		// END-AUTOGEN
	}

	internal KITSpices GetClick()
	{
		return null;
	}

	public KITSpicesCtrl()
	{
	}
}
