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
	private float _defaultSpeed;

	private Text label;

	private string _currentText;

	private string _finalText;

	private Coroutine _typeTextCoroutine;

	private static readonly string[] _uguiSymbols;

	private static readonly string[] _uguiCloseSymbols;

	private OnComplete _onCompleteCallback;

	private void Init()
	{
	}

	public void Awake()
	{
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

	private string obf12_1(string text)
	{
		return null;
	}

	public bool IsSkippable()
	{
		return default;
	}

	public void SetOnComplete(OnComplete onComplete)
	{
	}

	public TypeTextComponent()
	{
	}
}
