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

	private int initstamina;

	private Tween sliderTween;

	private Tween staminaTween;

	public void SetBuffTips(string tips, string desc)
	{
	}

	public void BuffAnim(Sprite sprite, string title, string desc)
	{
	}

	private void RemoveDebuffState(PlayerState paichustate)
	{
	}

	public void ShowStamina(int stamina)
	{
	}

	public staminaSlider()
	{
	}
}
