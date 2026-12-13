
public class GameVoiceConfig
{
	public const int SAMPLERATE = 8000;

	public const int CHANNLES = 1;

	public const int NSLEVEL = 3;

	public const float BUFFERTIME = 0.01f;

	public const int NSSAMPLEFRAME = 160;

	public const int QUIETSOUNDLEVEL = 110;

	public static bool m_OnSpeaker;

	public static bool onSpeaker()
	{
		// AUTOGEN GameVoiceConfig.onSpeaker
		return GameVoiceConfig.m_OnSpeaker;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public GameVoiceConfig()
	{
	}
}
