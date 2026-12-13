using DG.Tweening;
using UnityEngine;
using UnityEngine.UI;

public class staminaSlider : MonoBehaviour
{


	public Image downimage;

	public Image topimage;

	public Image iconimage;

	public GameObject BuffTips;

	public GameObject tempbuffObj;

	public Sprite dyingbuff;

	public Sprite hungrybuff;

	public Sprite starvebuff;

	public Sprite tiredbuff;

	public Sprite normalbuff;

	internal int initstamina;

	internal Tween sliderTween;

	internal Tween staminaTween;

	public void SetBuffTips(string tips, string desc)
	{
	}

	public void BuffAnim(Sprite sprite, string title, string desc)
	{
	}

	internal void RemoveDebuffState(PlayerState paichustate)
	{
	}

	public void ShowStamina(int stamina)
	{
	}

	public staminaSlider()
	{
	}
}
