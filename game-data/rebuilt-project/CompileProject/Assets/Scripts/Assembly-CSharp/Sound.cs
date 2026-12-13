using UnityEngine;

public class Sound : MonoBehaviour
{
	public enum Button
	{
		Default = 0
	}

	public enum Others
	{
		Move = 0,
		Rotate = 1,
		ClearRow = 2,
		FastMove = 3,
		BrickStop = 4,
		Hold = 5,
		CantHold = 6,
		EndGame = 7,
		WarningTime = 8,
		Star1 = 9,
		Star2 = 10,
		Star3 = 11
	}

	public AudioSource audioSource;

	public AudioSource loopAudioSource;

	public AudioClip[] buttonClips;

	public AudioClip[] otherClips;

	public static Sound instance;

	internal void Awake()
	{
		// AUTOGEN Sound.Awake
		Sound.instance = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public bool IsEnabled()
	{
		return default;
	}

	public void SetEnabled(bool b)
	{
	}

	public void Play(AudioClip clip)
	{
	}

	public void PlayButton(Button type = Button.Default)
	{
	}

	public void Play(Others type, float volume = 1f)
	{
	}

	public Sound()
	{
	}
}
