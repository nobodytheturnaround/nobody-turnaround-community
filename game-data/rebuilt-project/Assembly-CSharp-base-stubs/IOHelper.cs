using System;
using System.Collections.Generic;

public static class IOHelper
{
	public static bool IsFileExists(string fileName)
	{
		return default;
	}

	public static bool IsDirectoryExists(string fileName)
	{
		return default;
	}

	public static void CreateFile(string fileName, string content)
	{
	}

	public static void CreateDirectory(string fileName)
	{
	}

	public static void SetData(string fileName, object pObject)
	{
	}

	public static object GetData(string fileName, Type pType)
	{
		return null;
	}

	public static string StrToEncrypt(string pString)
	{
		return null;
	}

	public static string RijndaelEncrypt(string pString, string pKey)
	{
		return null;
	}

	public static string RijndaelDecrypt(string pString, string pKey)
	{
		return null;
	}

	private static string SerializeObject(object pObject)
	{
		return null;
	}

	private static object DeserializeObject(string pString, Type pType)
	{
		return null;
	}

	public static List<T> DeserializeJsonToList<T>(string json) where T : class
	{
		return null;
	}
}
