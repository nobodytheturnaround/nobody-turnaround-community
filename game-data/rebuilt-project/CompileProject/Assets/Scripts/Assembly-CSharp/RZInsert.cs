using System;
using System.Collections.Generic;
using UnityEngine;

public static class RZInsert
{

	public static int PaintRadius;

	public static int PaintBlurLevel;

	internal const int m_day = 1;

	internal const int m_month = 1;

	internal const int m_year = 2021;

	internal const int m_week = 5;

	public static bool IsEqual(this float a, float b, float time = 0.0001f)
	{
		return default;
	}

	public static int GetSum(this List<int> list)
	{
		return default;
	}

	public static int GetSum(this int[] arr)
	{
		return default;
	}

	public static float GetSum(this float[] arr)
	{
		return default;
	}

	public static List<int> GetListMaxTo(this List<int> list)
	{
		return null;
	}

	public static Dictionary<int, int> GetDictionaryKeySortMaxTo(this Dictionary<int, int> dic)
	{
		return null;
	}

	public static Dictionary<int, int> GetDictionaryKeySortMinTo(this Dictionary<int, int> dic)
	{
		return null;
	}

	public static Dictionary<int, int> GetDictionarySortMaxTo(this Dictionary<int, int> dic)
	{
		return null;
	}

	public static Dictionary<int, int> GetDictionarySortMinTo(this Dictionary<int, int> dic)
	{
		return null;
	}

	public static int GetIndex(this int[] arr, int count)
	{
		return default;
	}

	public static int[] RemoveAt(this int[] arr, int _index)
	{
		return null;
	}

	public static int GetCnt(this int[] arr, int range)
	{
		return default;
	}

	public static void ChangeLog()
	{
	}

	public static bool IsContainPosX(this Vector3 a, Vector3 b)
	{
		return default;
	}

	public static bool IsContainPosYFloat(this Vector3 a, Vector3 b, float number = 0.0001f)
	{
		return default;
	}

	public static int[] StringToIntArray(this string word)
	{
		return null;
	}

	public static bool IsContainPos(this Vector3 a, Vector3 b, float dis = 0.01f)
	{
		return default;
	}

	public static float GetMax(float[] floatArr)
	{
		// AUTOGEN RZInsert.GetMax
		float fVar4 = default;
		uint uVar1 = default;
		uint uVar3 = default;
		uVar1 = (uint)(((uint)floatArr.Length));
		fVar4 = (int)((float)(floatArr[0]));
		uVar3 = 0;
		while (true) {
			if (((int)uVar1) <= ((int)uVar3)) {
				return fVar4;
			}
			if (uVar1 <= uVar3) {
				break;
			}
			if (fVar4 < floatArr[((int)uVar3)]) {
				fVar4 = (float)(floatArr[((int)uVar3)]);
			}
			uVar3 = (uint)(uVar3 + 1);
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static Vector3 MouseFollow(this Vector3 pos)
	{
		return default;
	}

	public static float GetAnimatorLength(Animator animator, string name)
	{
		return default;
	}

	public static string NumberToChinese(this int num)
	{
		return null;
	}

	public static string WeekToChinese(this int num)
	{
		return null;
	}

	public static string ToString(int[] array)
	{
		return null;
	}

	public static KitCalender AddOneDay(int day, int month, int year)
	{
		return null;
	}

	public static KitCalender GetDay(int day, int month, int year)
	{
		return null;
	}

	public static int GetWeek(int day, int month, int year)
	{
		return default;
	}

	internal static bool IsYear(this int year)
	{
		// AUTOGEN RZInsert.IsYear
		uint uVar1 = default;
		if (year == (year / 400) * 400) {
			return true;
		}
		if (year != (year / 100) * 100) {
			uVar1 = (uint)(year & 0x80000003);
			if (((int)uVar1) < 0) {
				uVar1 = (uint)((uVar1 - 1 | 0xfffffffc) + 1);
			}
			if (uVar1 == 0) {
				return true;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static int GetDays(int month, int year)
	{
		return default;
	}

	public static int EmotionVal(int i)
	{
		// AUTOGEN RZInsert.EmotionVal
		if ((long)i == 1) {
			return -0x14;
		}
		if ((long)i == 2) {
			return -0x1e;
		}
		if ((long)i == 3) {
			return -0x32;
		}
		return 0;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static int GetNumber(int number)
	{
		// AUTOGEN RZInsert.GetNumber
		return (number ^ number >> 0x1f) - (number >> 0x1f);
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static string EmotionName(EmotionAxis state)
	{
		return null;
	}
}
