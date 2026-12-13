using UnityEngine;

public class SoundController : MonoBehaviour
{
	[SerializeField]
	private AudioClip[] soundBallCollisionHard;

	[SerializeField]
	private AudioClip[] soundBallCollisionLight;

	[SerializeField]
	private AudioClip[] soundCueStrikes;

	[SerializeField]
	private AudioClip[] soundBallPotted;

	[SerializeField]
	private AudioClip soundPlaceCueBall;

	private AudioSource audioSource;

	private const float lightSoundThreshold = 1f;

	private void Awake()
	{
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
	}

	private static AudioClip GetRandomSound(AudioClip[] clipArray)
	{
		return null;
	}

	public SoundController()
	{
	}
}
