using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class TriggerPlayerAnimPanel : BasePanel
{



	public GameObject SliderObj;

	internal Tween completeTween;

	public GameObject hungryObj;

	public GameObject foodObj;

	public Image hungryOldImage;

	public Image hungryNewImage;

	public Text hungryTxt;

	public Image foodOldImage;

	public Image foodNewImage;

	public Text foodTxt;

	public GameObject hungryUp;

	public GameObject hungryDown;

	public GameObject foodUp;

	public GameObject foodDown;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN TriggerPlayerAnimPanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.SliderObj;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.hungryObj;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pUVar1 = this.foodObj;
				if (pUVar1 != null) {
					pUVar1.SetActive(false);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
	}

	public Vector2 GetUIPos()
	{
		return default;
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	internal int ProcessConfig(FoodConfig _config)
	{
		return default;
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TriggerPlayerAnimPanel()
	{
	}
}
