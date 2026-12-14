
public class Log
{
	public static bool isShow;

	public static void Error(object message)
	{
		// AUTOGEN Log.Error
		UnityEngine.Debug.LogError(message, null);
		return;
		// END-AUTOGEN
	}

	public static void Info(object message)
	{
		// AUTOGEN Log.Info
		if (Log.isShow == false) {
			return;
		}
		UnityEngine.Debug.Log(message, null);
		return;
		// END-AUTOGEN
	}

	public static void Warning(object message)
	{
		// AUTOGEN Log.Warning
		if (Log.isShow == false) {
			return;
		}
		UnityEngine.Debug.LogWarning(message, null);
		return;
		// END-AUTOGEN
	}

	public Log()
	{
	}
}
