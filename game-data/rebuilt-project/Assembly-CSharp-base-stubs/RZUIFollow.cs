using UnityEngine;

public class RZUIFollow : MonoBehaviour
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

	private Animator anim;

	public RZAudioMgr audio;

	public void Init(Transform _canvas)
	{
	}

	public void OnStart(bool isDelay = true)
	{
	}

	private void Loading()
	{
	}

	private void Update()
	{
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

	private void _003COnStart_003Eb__12_0()
	{
	}
}
