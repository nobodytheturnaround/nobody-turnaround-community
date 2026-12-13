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

	private AnimatorStateInfo info;

	private bool isShowing;

	protected virtual void Awake()
	{
	}

	protected virtual void Start()
	{
	}

	private void Update()
	{
	}

	public virtual void Show()
	{
	}

	public virtual void Close()
	{
	}

	private void DoClose()
	{
	}

	public void Hide()
	{
	}

	public bool IsIdle()
	{
		return default;
	}

	public bool IsShowing()
	{
		return default;
	}

	public virtual void OnDialogCompleteClosed()
	{
	}

	public Dialog()
	{
	}
}
