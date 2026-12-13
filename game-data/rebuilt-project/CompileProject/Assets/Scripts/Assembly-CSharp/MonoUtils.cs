using UnityEngine;

public class MonoUtils : MonoBehaviour
{
	public static MonoUtils instance;

	public Sprite[] difficultySprites;

	internal void Awake()
	{
		// AUTOGEN MonoUtils.Awake
		MonoUtils.instance = this;
		return;
		// END-AUTOGEN
	}

	public MonoUtils()
	{
	}
}
