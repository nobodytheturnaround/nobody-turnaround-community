using UnityEngine;

public class LyricCheck : MonoBehaviour
{
	public AudioSource source;

	[HideInInspector]
	public int type;

	[HideInInspector]
	public int SingerId;

	internal void Awake()
	{
	}

	internal void Start()
	{
		// AUTOGEN LyricCheck.Start
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.source;
		if (pUVar1 != null) {
			pUVar1.enabled = false;
			pUVar1 = this.source;
			if (pUVar1 != null) {
				pUVar1.enabled = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnBecameInvisible()
	{
	}

	internal void GetNanSingerMusicType(params object[] pars)
	{
	}

	internal void NoticeAudioSource(params object[] pars)
	{
	}

	internal void OnDestroy()
	{
	}

	public void OnTriggerEnter(Collider other)
	{
	}

	public void OnTriggerExit(Collider other)
	{
	}

	public LyricCheck()
	{
	}
}
