using UnityEngine;

public class SoundController : MonoBehaviour
{
	[SerializeField]
	internal AudioClip[] soundBallCollisionHard;

	[SerializeField]
	internal AudioClip[] soundBallCollisionLight;

	[SerializeField]
	internal AudioClip[] soundCueStrikes;

	[SerializeField]
	internal AudioClip[] soundBallPotted;

	[SerializeField]
	internal AudioClip soundPlaceCueBall;

	internal AudioSource audioSource;

	internal const float lightSoundThreshold = 1f;

	internal void Awake()
	{
		// AUTOGEN SoundController.Awake
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.AudioSource>();
		this.audioSource = pUVar1;
		return;
		// END-AUTOGEN
	}

	public void PlayRandomCueStrikeSound()
	{
	}

	public void PlayBallCollisionSound(float velocity)
	{
	}

	public void PlayBallPottedSound()
	{
	}

	public void PlayBallPlacedOnTable()
	{
		// AUTOGEN SoundController.PlayBallPlacedOnTable
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.audioSource;
		pUVar1.PlayOneShot(this.soundPlaceCueBall, 0);
		return;
		// END-AUTOGEN
	}

	internal static AudioClip GetRandomSound(AudioClip[] clipArray)
	{
		return null;
	}

	public SoundController()
	{
	}
}
