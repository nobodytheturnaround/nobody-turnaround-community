using DG.Tweening;
using UnityEngine;
using UnityEngine.UI;

public class HealthSlider : MonoBehaviour
{


	public Image downimage;

	public Image topimage;

	public Image iconimage;

	public Sprite health1;

	public Sprite health2;

	public Sprite health3;

	public Sprite health4;

	public Sprite health5;

	public GameObject BuffTips;

	public GameObject tempbuffObj;

	private int inithealth;

	private Tween sliderTween;

	private float fillValue;

	public void SetBuffTips(string tips, string desc)
	{
	}

	public void BuffAnim(Sprite sprite, string title, string desc)
	{
	}

	public void ShowHealthy(int stamina)
	{
	}

	public HealthSlider()
	{
	}
}
