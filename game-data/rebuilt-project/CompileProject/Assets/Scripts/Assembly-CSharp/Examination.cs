using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;
using UnityEngine.UI;

public class Examination : MonoBehaviour
{


	public Text title;

	public Image icon;

	public Text desc;

	public Text progress;

	public Button startexaminationBtn;

	public Sprite DeliveryClerkSprite;

	public Sprite electricwelderSprite;

	public Sprite autoRepairmanSprite;

	public Sprite cookerSprite;

	internal MajorConfig config;

	public void Init()
	{
	}

	internal ETTask Openexamination()
	{
		return null;
	}

	public void HidePanel()
	{
		// AUTOGEN Examination.HidePanel
		UnityEngine.GameObject lVar2 = default;
		lVar2 = this.gameObject;
		lVar2.SetActive(false);
		return;
		// END-AUTOGEN
	}

	internal void OnWillShowPanel()
	{
	}

	public void ShowPanel()
	{
	}

	public Examination()
	{
	}

	internal void _003CInit_003Eb__9_0()
	{
	}
}
