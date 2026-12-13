
public class LevelController
{
	public static int GetCurrentLevel(int world)
	{
		return default;
	}

	public static void SetCurrentLevel(int world, int level)
	{
	}

	public static void SetCurrentWorld(int world)
	{
		// AUTOGEN LevelController.SetCurrentWorld
		return;
		// END-AUTOGEN
	}

	public static int GetCurrentWorld()
	{
		return default;
	}

	public static int GetUnlockWorld()
	{
		return default;
	}

	public static void SetUnlockWorld(int world)
	{
		// AUTOGEN LevelController.SetUnlockWorld
		return;
		// END-AUTOGEN
	}

	public static int GetUnlockLevel(int world)
	{
		return default;
	}

	public static void SetUnlockLevel(int world, int level)
	{
	}

	public static int GetNumStar(int world, int level)
	{
		return default;
	}

	public static void SetNumStar(int world, int level, int value)
	{
	}

	public static int GetMovedLevel()
	{
		return default;
	}

	public static void SetMovedLevel(int value)
	{
		// AUTOGEN LevelController.SetMovedLevel
		UnityEngine.PlayerPrefs.SetInt("moved_level", value);
		return;
		// END-AUTOGEN
	}

	public static int GetNumStar(int level)
	{
		return default;
	}

	public static void SetNumStar(int level, int value)
	{
	}

	public LevelController()
	{
	}
}
