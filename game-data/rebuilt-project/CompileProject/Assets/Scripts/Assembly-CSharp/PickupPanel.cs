using System;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class PickupPanel : BasePanel
{






	public Text titleTxt;

	public Button btn1;

	public Button btn2;

	public Image iconImage;

	internal PlayerTopUI topui;

	internal PickNode pn;

	public GameObject normalObj;

	public GameObject SliderObj;

	internal bool isCaring;

	public bool isCrimeSteal;

	internal Tween completeTween;

	protected override void OnAwake()
	{
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN PickupPanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.normalObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(true);
			pUVar1 = this.SliderObj;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
	}

	internal void ProcessCaringelderly(ItemGarbageConfig item)
	{
	}

	internal void ProcessCrimeSteal(ItemGarbageConfig item, float curnum)
	{
	}

	internal void ProcessGarbage(ItemGarbageConfig item)
	{
	}

	internal void ProcessCyclingAnim(ItemGarbageConfig item)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public PickupPanel()
	{
	}

	internal void _003CProcessCaringelderly_003Eb__14_0()
	{
	}

	internal void _003CProcessCaringelderly_003Eb__14_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ProcessCaringelderly_b__14_0()
	{
	}

	internal void _ProcessCaringelderly_b__14_2()
	{
	}

	// LAMBDAGEN-END

}
