using UnityEngine;

public partial class RZUIFollow : MonoBehaviour
{
	public bool IsShow;

	public Transform target;

	public Camera UICamera;

	public Transform canvas;

	public float height;

	public string audioName;

	public AudioClip audioClip;

	public NPCFollowState m_state;

	public Vector2 correctPos;

	internal Animator anim;

	public RZAudioMgr audio;

	public void Init(Transform _canvas)
	{
	}

	public void OnStart(bool isDelay = true)
	{
	}

	internal void Loading()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZUIFollow.Update
		if (this.IsShow == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void End()
	{
	}

	public void OnAnimatorEnd()
	{
	}

	public RZUIFollow()
	{
	}

	internal void _003COnStart_003Eb__12_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnStart_b__12_0()
	{
	}

	// LAMBDAGEN-END

}
