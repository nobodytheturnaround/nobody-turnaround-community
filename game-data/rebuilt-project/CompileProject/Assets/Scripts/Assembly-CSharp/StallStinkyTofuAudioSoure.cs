using UnityEngine;

public class StallStinkyTofuAudioSoure : MonoBehaviour
{
	public static StallStinkyTofuAudioSoure SP;

	public AudioSource m_audio;

	internal void Awake()
	{
		// AUTOGEN StallStinkyTofuAudioSoure.Awake
		StallStinkyTofuAudioSoure.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN StallStinkyTofuAudioSoure.OnDestroy
		StallStinkyTofuAudioSoure.SP = null;
		return;
		// END-AUTOGEN
	}

	public void SetMute(bool isMute)
	{
		// AUTOGEN StallStinkyTofuAudioSoure.SetMute
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.m_audio;
		pUVar1.mute = Cv.B(isMute);
		return;
		// END-AUTOGEN
	}

	public StallStinkyTofuAudioSoure()
	{
	}
}
