using System;
using System.Collections.Generic;

public static class IOHelper
{
	public static bool IsFileExists(string fileName)
	{
		// AUTOGEN IOHelper.IsFileExists
		bool bVar1 = default;
		bVar1 = Cv.B(System.IO.File.Exists(fileName));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static bool IsDirectoryExists(string fileName)
	{
		// AUTOGEN IOHelper.IsDirectoryExists
		bool bVar1 = default;
		bVar1 = Cv.B(System.IO.Directory.Exists(fileName));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static void CreateFile(string fileName, string content)
	{
	}

	public static void CreateDirectory(string fileName)
	{
		// AUTOGEN IOHelper.CreateDirectory
		bool cVar1 = default;
		cVar1 = Cv.B(System.IO.Directory.Exists(fileName));
		if (!cVar1) {
			System.IO.Directory.CreateDirectory(fileName);
			return;
		}
		return;
		// END-AUTOGEN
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

	internal static string SerializeObject(object pObject)
	{
		return null;
	}

	internal static object DeserializeObject(string pString, Type pType)
	{
		// AUTOGEN IOHelper.DeserializeObject
		object pIVar1 = default;
		pIVar1 = Newtonsoft.Json.JsonConvert.DeserializeObject(pString, pType, null);
		return pIVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static List<T> DeserializeJsonToList<T>(string json) where T : class
	{
		return null;
	}
}
