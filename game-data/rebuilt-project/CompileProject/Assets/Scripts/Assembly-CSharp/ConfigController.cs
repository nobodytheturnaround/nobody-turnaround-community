using UnityEngine;

public class ConfigController : MonoBehaviour
{
	public GameConfig config;

	public static ConfigController instance;

	public static GameConfig Config
	{
		get
		{
			// AUTOGEN ConfigController.get_Config
			ConfigController pCVar1 = default;
			pCVar1 = ConfigController.instance;
			return pCVar1.config;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN ConfigController.Awake
		ConfigController.instance = this;
		return;
		// END-AUTOGEN
	}

	public ConfigController()
	{
	}
}
