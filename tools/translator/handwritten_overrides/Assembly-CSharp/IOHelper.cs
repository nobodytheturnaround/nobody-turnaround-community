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
		// FromDecompile: IOHelper$$StrToEncrypt (Rijndael with the file-name key, then URL/file-safe replacements)
		string s = RijndaelEncrypt(pString, "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx");
		return s.Replace('/', 'A').Replace('=', 'B').Replace('+', 'C');
	}

	public static string RijndaelEncrypt(string pString, string pKey)
	{
		// Rijndael (128-bit block), key = UTF8 bytes of pKey, ECB, PKCS7, Base64 output
		byte[] key = System.Text.Encoding.UTF8.GetBytes(pKey);
		byte[] data = System.Text.Encoding.UTF8.GetBytes(pString);
		using (var r = new System.Security.Cryptography.RijndaelManaged())
		{
			r.Key = key;
			r.Mode = System.Security.Cryptography.CipherMode.ECB;
			r.Padding = System.Security.Cryptography.PaddingMode.PKCS7;
			using (var enc = r.CreateEncryptor())
				return Convert.ToBase64String(enc.TransformFinalBlock(data, 0, data.Length));
		}
	}

	public static string RijndaelDecrypt(string pString, string pKey)
	{
		byte[] key = System.Text.Encoding.UTF8.GetBytes(pKey);
		byte[] data = Convert.FromBase64String(pString);
		using (var r = new System.Security.Cryptography.RijndaelManaged())
		{
			r.Key = key;
			r.Mode = System.Security.Cryptography.CipherMode.ECB;
			r.Padding = System.Security.Cryptography.PaddingMode.PKCS7;
			using (var dec = r.CreateDecryptor())
				return System.Text.Encoding.UTF8.GetString(dec.TransformFinalBlock(data, 0, data.Length));
		}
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
