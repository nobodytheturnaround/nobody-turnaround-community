using System;
using UnityEngine;

public class Dialog : MonoBehaviour
{
	public Animator anim;

	public AnimationClip hidingAnimation;

	public GameObject title;

	public GameObject message;

	public Action<Dialog> onDialogOpened;

	public Action<Dialog> onDialogClosed;

	public Action onDialogCompleteClosed;

	public Action<Dialog> onButtonCloseClicked;

	public DialogType dialogType;

	public bool enableAd;

	internal AnimatorStateInfo info;

	internal bool isShowing;

	protected virtual void Awake()
	{
	}

	protected virtual void Start()
	{
	}

	internal void Update()
	{
	}

	public virtual void Show()
	{
	}

	public virtual void Close()
	{
	}

	internal void DoClose()
	{
	}

	public void Hide()
	{
		// AUTOGEN Dialog.Hide
		GameObject lVar2 = default;
		lVar2 = this.gameObject;
		lVar2.SetActive(false);
		this.isShowing = false;
		return;
		// END-AUTOGEN
	}

	public bool IsIdle()
	{
		return default;
	}

	public bool IsShowing()
	{
		// AUTOGEN Dialog.IsShowing
		return this.isShowing;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public virtual void OnDialogCompleteClosed()
	{
	}

	public Dialog()
	{
	}
}
