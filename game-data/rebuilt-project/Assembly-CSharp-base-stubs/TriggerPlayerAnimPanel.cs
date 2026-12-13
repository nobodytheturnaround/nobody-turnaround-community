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

	private Tween completeTween;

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

	private int ProcessConfig(FoodConfig _config)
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
