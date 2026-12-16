using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class AbilityRankLabelShow : MonoBehaviour
{


	public Sprite hightSprite;

	public Sprite graySprite;

	public int rid;

	public Image im;

	[HideInInspector]
	public Text getname;

	internal void Awake()
	{
		// AUTOGEN AbilityRankLabelShow.Awake
		UnityEngine.Transform lVar2 = default;
		UnityEngine.UI.Image pUVar3 = default;
		UnityEngine.UI.Text pUVar4 = default;
		lVar2 = this.transform;
		if (lVar2 != null) {
			lVar2 = lVar2.Find("GetNameBg");
			if (lVar2 != null) {
				pUVar3 = lVar2.GetComponent<UnityEngine.UI.Image>();
				this.im = pUVar3;
				lVar2 = this.transform;
				if (lVar2 != null) {
					lVar2 = lVar2.Find("GetNameBg/GetName");
					if (lVar2 != null) {
						pUVar4 = lVar2.GetComponent<UnityEngine.UI.Text>();
						this.getname = pUVar4;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void DelayAnim()
	{
	}

	internal void OnEnable()
	{
	}

	public AbilityRankLabelShow()
	{
	}

	internal void _003CStart_003Eb__6_0()
	{
	}

	internal void _003CStart_003Eb__6_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__6_0()
	{
	}

	internal void _Start_b__6_1()
	{
	}

	// LAMBDAGEN-END

}
