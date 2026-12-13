
public static class CPlayerPrefs
{
	public static void SetInt(string key, int val)
	{
	}

	public static void SetFloat(string key, float val)
	{
	}

	public static void SetString(string key, string value)
	{
	}

	public static void SetBool(string key, bool value)
	{
	}

	public static void SetDouble(string key, double value)
	{
	}

	internal static string DoubleToString(double target)
	{
		return null;
	}

	internal static double StringToDouble(string target)
	{
		return default;
	}

	public static int GetInt(string key, int defaultValue)
	{
		return default;
	}

	public static int GetInt(string key)
	{
		return default;
	}

	public static float GetFloat(string key, float defaultValue)
	{
		return default;
	}

	public static float GetFloat(string key)
	{
		return default;
	}

	public static string GetString(string key, string defaultValue)
	{
		return null;
	}

	public static string GetString(string key)
	{
		return null;
	}

	public static double GetDouble(string key, double defaultValue)
	{
		return default;
	}

	public static double GetDouble(string key)
	{
		return default;
	}

	public static bool GetBool(string key, bool defaultValue = false)
	{
		return default;
	}

	public static bool HasKey(string key)
	{
		return default;
	}

	public static void DeleteKey(string key)
	{
		// AUTOGEN CPlayerPrefs.DeleteKey
		UnityEngine.PlayerPrefs.DeleteKey(key);
		return;
		// END-AUTOGEN
	}

	public static void DeleteAll()
	{
		// AUTOGEN CPlayerPrefs.DeleteAll
		UnityEngine.PlayerPrefs.DeleteAll();
		return;
		// END-AUTOGEN
	}

	public static void Save()
	{
	}

	public static void useRijndael(bool useRijndael)
	{
	}
}
