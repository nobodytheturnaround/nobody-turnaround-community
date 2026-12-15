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
		// AUTOGEN Dialog.Awake
		bool cVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pUVar2 = this.anim;
		cVar1 = Cv.B((pUVar2 == null));
		if (cVar1) {
			pUVar2 = this.GetComponent<UnityEngine.Animator>();
			this.anim = pUVar2;
		}
		return;
		// END-AUTOGEN
	}

	protected virtual void Start()
	{
	}

	internal void Update()
	{
		// AUTOGEN Dialog.Update
		bool cVar1 = default;
		cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x1b));
		if (!cVar1) {
			return;
		}
		this.Close();
		return;
		// END-AUTOGEN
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
		UnityEngine.GameObject lVar2 = default;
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
