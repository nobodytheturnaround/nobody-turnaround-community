using System.Collections.Generic;
using UnityEngine;

public partial class Toast : MonoBehaviour
{
	internal class AToast
	{
		public string msg;

		public float time;

		public AToast(string msg, float time)
		{
		}
	}

	public RectTransform backgroundTransform;

	public RectTransform messageTransform;

	public static Toast instance;

	[HideInInspector]
	public bool isShowing;

	internal Queue<AToast> queue;

	internal void Awake()
	{
		// AUTOGEN Toast.Awake
		Toast.instance = this;
		this.SetEnabled(Cv.B(false));
		return;
		// END-AUTOGEN
	}

	public void SetMessage(string msg)
	{
	}

	internal void Show(AToast aToast)
	{
	}

	public void ShowMessage(string msg, float time = 1.5f)
	{
	}

	internal void Hide()
	{
	}

	internal void CompleteHiding()
	{
		// AUTOGEN Toast.CompleteHiding
		this.SetEnabled(Cv.B(false));
		this.isShowing = false;
		this.ShowOldestToast();
		return;
		// END-AUTOGEN
	}

	internal void ShowOldestToast()
	{
		// AUTOGEN Toast.ShowOldestToast
		Toast.AToast aToast = default;
		System.Collections.Generic.Queue<Toast.AToast> pSVar1 = default;
		pSVar1 = this.queue;
		if ((Cv.Z(pSVar1.Count)) || (this.isShowing != false)) {
			return;
		}
		aToast = pSVar1.Dequeue();
		this.Show(aToast);
		return;
		// END-AUTOGEN
	}

	internal void SetEnabled(bool enabled)
	{
	}

	public Toast()
	{
	}

	internal void _003CSetMessage_003Eb__7_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _SetMessage_b__7_0()
	{
	}

	// LAMBDAGEN-END

}
