using Steamworks;
using UnityEngine;

public class SteamInputManager : MonoBehaviour
{
	internal InputActionSetHandle_t fightingSetHandle;

	public string VDF_fileName;

	internal string VDF_word;

	internal void Awake()
	{
	}

	public SteamInputManager()
	{
	}
}
