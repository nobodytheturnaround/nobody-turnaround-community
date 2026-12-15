using System.Text;
using Steamworks;
using UnityEngine;

[DisallowMultipleComponent]
public class SteamManager : MonoBehaviour
{
	protected static bool s_EverInitialized;

	protected static SteamManager s_instance;

	protected bool m_bInitialized;

	protected SteamAPIWarningMessageHook_t m_SteamAPIWarningMessageHook;

	protected static SteamManager Instance
	{
		get
		{
			return null;
		}
	}

	public static bool Initialized
	{
		get
		{
			return default;
		}
	}

	protected static void SteamAPIDebugTextHook(int nSeverity, StringBuilder pchDebugText)
	{
		// AUTOGEN SteamManager.SteamAPIDebugTextHook
		UnityEngine.Debug.LogWarning(pchDebugText, default);
		return;
		// END-AUTOGEN
	}

	internal static void InitOnPlayMode()
	{
		// AUTOGEN SteamManager.InitOnPlayMode
		SteamManager.s_EverInitialized = false;
		SteamManager.s_instance = null;
		return;
		// END-AUTOGEN
	}

	protected virtual void Awake()
	{
	}

	protected virtual void OnEnable()
	{
	}

	protected virtual void OnDestroy()
	{
		// AUTOGEN SteamManager.OnDestroy
		bool cVar2 = default;
		SteamManager pSVar1 = default;
		pSVar1 = SteamManager.s_instance;
		cVar2 = Cv.B((pSVar1 != this));
		if (!cVar2) {
			SteamManager.s_instance = null;
			if (this.m_bInitialized != false) {
				Steamworks.SteamAPI.Shutdown();
			}
		}
		return;
		// END-AUTOGEN
	}

	protected virtual void Update()
	{
	}

	public SteamManager()
	{
	}
}
