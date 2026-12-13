using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.InteropServices;
using UnityEngine;

public class CUtils
{




	static CUtils()
	{
	}

	public static bool IsAppInstalled(string packageName)
	{
		return default;
	}

	public static void PushNotification(int id)
	{
	}

	public static void RateGame()
	{
	}

	public static void OpenStore()
	{
	}

	public static void OpenStore(string id)
	{
	}

	public static void LikeFacebookPage(string faceID)
	{
	}

	public static string ReadFileContent(string path)
	{
		return null;
	}

	public static Vector3 CopyVector3(Vector3 ori)
	{
		return default;
	}

	public static bool EqualVector3(Vector3 v1, Vector3 v2)
	{
		return default;
	}

	public static float GetSign(Vector3 A, Vector3 B, Vector3 M)
	{
		return default;
	}

	public static Vector3 RotatePointAroundPivot(Vector3 point, Vector3 pivot, Vector3 angles)
	{
		return default;
	}

	public static void Shuffle<T>(T[] array)
	{
	}

	public static string[] SeparateLines(string lines)
	{
		return null;
	}

	public static void ChangeSortingLayerRecursively(Transform root, string sortingLayerName, int offsetOrder = 0)
	{
	}

	public static void ChangeRendererColorRecursively(Transform root, Color color)
	{
	}

	public static void ChangeImageColorRecursively(Transform root, Color color)
	{
	}

	public static string GetFacePictureURL(string facebookID, int? width = default, int? height = default, string type = default)
	{
		return null;
	}

	public static double GetCurrentTime()
	{
		return default;
	}

	public static double GetCurrentTimeInDays()
	{
		return default;
	}

	public static double GetCurrentTimeInMills()
	{
		return default;
	}

	public static T GetRandom<T>(params T[] arr)
	{
		return default;
	}

	public static bool IsActionAvailable(string action, int time, bool availableFirstTime = true)
	{
		return default;
	}

	public static double GetActionDeltaTime(string action)
	{
		return default;
	}

	public static void SetActionTime(string action)
	{
	}

	public static void SetActionTime(string action, double time)
	{
	}

	public static double GetActionTime(string action)
	{
		return default;
	}

	public static BaseController GetGameController()
	{
		return null;
	}

	public static void SetLoggedInFb()
	{
	}

	public static bool IsLoggedInFb()
	{
		return default;
	}

	public static void SetBuyItem()
	{
	}

	public static void SetRemoveAds(bool value)
	{
	}

	public static bool IsAdsRemoved()
	{
		return default;
	}

	public static bool IsBuyItem()
	{
		return default;
	}

	public static void SetRateGame()
	{
	}

	public static bool IsGameRated()
	{
		return default;
	}

	public static void SetLikeFbPage(string id)
	{
	}

	public static bool IsLikedFbPage(string id)
	{
		return default;
	}

	public static void SetInitGame()
	{
	}

	public static bool IsGameInitialzied()
	{
		return default;
	}

	public static void SetAndroidVersion(string version)
	{
	}

	public static void SetIOSVersion(string version)
	{
	}

	public static void SetWindowsPhoneVersion(string version)
	{
	}

	public static string GetAndroidVersion()
	{
		return null;
	}

	public static string GetIOSVersion()
	{
		return null;
	}

	public static string GetWindowsPhoneVersion()
	{
		return null;
	}

	public static void SetVersionCode(int versionCode)
	{
	}

	public static int GetVersionCode()
	{
		return default;
	}

	public static string BuildStringFromCollection(ICollection values, char split = '|')
	{
		return null;
	}

	public static List<T> BuildListFromString<T>(string values, char split = '|')
	{
		return null;
	}

	public static bool IsOutOfScreen(Vector3 pos, float padding = 0f)
	{
		return default;
	}

	public static void SetNumofEnterScene(string sceneName, int value)
	{
	}

	public static int GetNumofEnterScene(string sceneName)
	{
		return default;
	}

	public static int IncreaseNumofEnterScene(string sceneName)
	{
		return default;
	}

	public static List<T> GetObjectInRange<T>(Vector3 position, float radius, int layerMask = -5) where T : class
	{
		return null;
	}

	public static Sprite GetSprite(string textureName, string spriteName)
	{
		return null;
	}

	public static List<Transform> GetActiveChildren(Transform parent)
	{
		return null;
	}

	public static List<Transform> GetChildren(Transform parent)
	{
		return null;
	}

	public static void LoadScene(int sceneIndex, bool useScreenFader = false)
	{
	}

	public static void ReloadScene(bool useScreenFader = false)
	{
	}

	public static void SetLeaderboardScore(int score)
	{
	}

	public static int GetLeaderboardScore()
	{
		return default;
	}

	public static void CheckConnection(MonoBehaviour behaviour, Action<int> connectionListener)
	{
	}

	private static IEnumerator ConnectUrl(string url, Action<int> connectionListener)
	{
		return null;
	}

	public static void CheckDisconnection(MonoBehaviour behaviour, Action onDisconnected)
	{
	}

	private static IEnumerator ConnectUrl(string url, Action onDisconnected)
	{
		return null;
	}

	public static void ShowInterstitialAd()
	{
	}

	public static void ShowBannerAd()
	{
	}

	public static void CloseBannerAd()
	{
	}

	public static void ShowFixedBannerAd()
	{
	}

	public static void SetAutoSigninGPS(int value)
	{
	}

	public static int GetAutoSigninGPS()
	{
		return default;
	}

	public static IEnumerator LoadPicture(string url, Action<Texture2D> callback, int width, int height, bool useCached = true)
	{
		return null;
	}

	private static string GetLocalPath(string url)
	{
		return null;
	}

	public static IEnumerator CachePicture(string url, Action<bool> result)
	{
		return null;
	}

	public static bool IsCacheExists(string url)
	{
		return default;
	}

	private static bool LoadFromLocal(Action<Texture2D> callback, string localPath, int width, int height)
	{
		return default;
	}

	public static Sprite CreateSprite(Texture2D texture, int width, int height)
	{
		return null;
	}

	public static List<List<T>> Split<T>(List<T> source, Predicate<T> split)
	{
		return null;
	}

	public static List<List<T>> GetArrList<T>(List<T> source, Predicate<T> take)
	{
		return null;
	}

	public static List<T> ToList<T>(T obj)
	{
		return null;
	}

	public static int ChooseRandomWithProbs(float[] probs)
	{
		return default;
	}

	public static bool IsObjectSeenByCamera(Camera camera, GameObject gameObj, float delta = 0f)
	{
		return default;
	}

	public static Vector3 GetMiddlePoint(Vector3 begin, Vector3 end, float delta = 0f)
	{
		return default;
	}

	public static AnimationClip GetAnimationClip(Animator anim, string name)
	{
		return null;
	}

	public static void Swap<T>(ref T lhs, ref T rhs)
	{
	}

	public static void Pause()
	{
	}

	public CUtils()
	{
	}
}
