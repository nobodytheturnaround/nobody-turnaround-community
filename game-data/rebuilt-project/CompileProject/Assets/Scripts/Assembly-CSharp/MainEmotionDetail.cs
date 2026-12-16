using UnityEngine;
using UnityEngine.UI;

public partial class MainEmotionDetail : MonoBehaviour
{
	public Image fillImage;

	public Button emotionBtn;

	public GameObject emotionTipsObj;

	internal GameObject guideHandObj;

	public void OnInit()
	{
	}

	internal void OnDisable()
	{
	}

	internal void SetSprite(string imagename)
	{
	}

	public void SetEmotionTips(Color col, string title, string content, int num)
	{
	}

	public void ChangeEmotinShow()
	{
	}

	public MainEmotionDetail()
	{
	}

	internal void _003COnInit_003Eb__3_0()
	{
	}

	internal void _003COnInit_003Eb__3_1()
	{
	}

	internal void _003COnInit_003Eb__3_2()
	{
	}

	internal void _003CSetSprite_003Eb__5_0(Sprite o)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__3_0()
	{
	}

	internal void _OnInit_b__3_1()
	{
		// AUTOGEN MainEmotionDetail._OnInit_b__3_1
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.emotionTipsObj;
		pUVar1.SetActive(true);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__3_2()
	{
		// AUTOGEN MainEmotionDetail._OnInit_b__3_2
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.emotionTipsObj;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
