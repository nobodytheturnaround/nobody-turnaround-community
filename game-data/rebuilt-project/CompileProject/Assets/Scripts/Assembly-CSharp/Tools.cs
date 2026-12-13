using System;
using System.Collections.Generic;
using System.Globalization;
using Beebyte.Obfuscator;
using UnityEngine;
using UnityEngine.UI;

public static class Tools
{
	internal static CultureInfo ci;

	internal static System.Random random;

	public static GameObject CreateGameObjec(string name, Transform parent, Vector3 scale, Vector2 pos)
	{
		return null;
	}

	public static Image CreateImage(string name, Transform parent, Vector2 pos, Sprite sprite)
	{
		return null;
	}

	public static void ForceCrossFade(this Animator animator, string name, float transitionDuration, int layer = 0, float normalizedTime = float.NegativeInfinity)
	{
	}

	public static GameObject Instantiate(GameObject go, Transform parent)
	{
		return null;
	}

	public static int StringLength(string oString)
	{
		return default;
	}

	public static float GetTextContentLenght(Text text)
	{
		return default;
	}

	public static double GetDoubleByString(string _str)
	{
		return default;
	}

	public static float GetFloatByString(string _str)
	{
		return default;
	}

	public static float FloatToN2(float f)
	{
		return default;
	}

	public static float FloatToN3(float f)
	{
		return default;
	}

	public static float FloatToN1(float f)
	{
		return default;
	}

	public static float GetTextContentLenght(Text text, string content)
	{
		return default;
	}

	public static string StringToBinary(string str)
	{
		return null;
	}

	public static T GetAttribute<T>(Enum enumObj) where T : Attribute
	{
		return null;
	}

	public static (float, float) GetNormalDistribution()
	{
		return default;
	}

	public static int[] GetRandomSequence(int total, int count)
	{
		return null;
	}

	public static int rand(int[] rate, int total)
	{
		return default;
	}

	public static T GetOrAddComponent<T>(this GameObject go) where T : MonoBehaviour
	{
		return null;
	}

	public static Vector2 GetSafePos(Vector2 pos)
	{
		return default;
	}

	public static Vector3 LookAt2D(Transform from, Vector3 to)
	{
		return default;
	}

	public static string GetWeekStrByDateTime(DateTime _date)
	{
		return null;
	}

	[SkipRename]
	public static string GetMD5HashFromFile(string fileName)
	{
		return null;
	}

	[SkipRename]
	public static void DeleteDBFile()
	{
	}

	public static bool SquareRange(Transform self, Transform target, float maxWidth, float maxHeight)
	{
		return default;
	}

	public static string GetRelativePathByFullPath(string fullpath)
	{
		return null;
	}

	public static string DBCToSBC(string input)
	{
		return null;
	}

	public static string SBCToDBC(string input)
	{
		return null;
	}

	public static bool SquareRange(Vector3 self, Transform target, float maxWidth, float maxHeight, Vector3 forward)
	{
		return default;
	}

	public static bool SquareRange(Transform self, Transform target, float maxWidth, float maxHeight, Vector3 forward)
	{
		return default;
	}

	public static bool SquareRange(Transform self, Transform target, float maxWidth, float minHeight, float maxHeight)
	{
		return default;
	}

	public static int RandomRange(int min, int max)
	{
		return default;
	}

	public static float RandomRange(float min, float max)
	{
		return default;
	}

	public static List<int> getRandNumList(Dictionary<int, double> setting, int num)
	{
		return null;
	}

	public static int getRandNum(Dictionary<int, double> setting)
	{
		return default;
	}

	public static int getRandNumBySingle(int num, double gailv)
	{
		return default;
	}

	public static List<T> ListRandom<T>(List<T> sources)
	{
		return null;
	}

	public static List<T> ListRandom<T>(List<T> sources, int num)
	{
		return null;
	}
}
