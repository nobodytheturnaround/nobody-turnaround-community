using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.UI;

public class TypeTextComponent : MonoBehaviour
{
	public delegate void OnComplete();


	[SerializeField]
	internal float _defaultSpeed;

	internal Text label;

	internal string _currentText;

	internal string _finalText;

	internal Coroutine _typeTextCoroutine;

	internal static readonly string[] _uguiSymbols;

	internal static readonly string[] _uguiCloseSymbols;

	internal OnComplete _onCompleteCallback;

	internal void Init()
	{
		// AUTOGEN TypeTextComponent.Init
		bool cVar1 = default;
		UnityEngine.UI.Text pUVar2 = default;
		pUVar2 = this.label;
		cVar1 = Cv.B((pUVar2 == null));
		if (cVar1) {
			pUVar2 = this.GetComponent<UnityEngine.UI.Text>();
			this.label = pUVar2;
		}
		return;
		// END-AUTOGEN
	}

	public void Awake()
	{
		// AUTOGEN TypeTextComponent.Awake
		this.Init();
		return;
		// END-AUTOGEN
	}

	public void SetText(string text, float speed = -1f)
	{
	}

	public void SkipTypeText()
	{
	}

	public IEnumerator TypeText(string text)
	{
		return null;
	}

	internal string obf12_1(string text)
	{
		return null;
	}

	public bool IsSkippable()
	{
		// AUTOGEN TypeTextComponent.IsSkippable
		return this._typeTextCoroutine != null;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void SetOnComplete(OnComplete onComplete)
	{
	}

	public TypeTextComponent()
	{
	}
}
