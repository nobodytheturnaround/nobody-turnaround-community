using System.Collections.Generic;
using System.Diagnostics;

public class LanguageTools
{
	internal static LanguageTools _inst;

	internal Dictionary<string, LanguageConfig> LanguageConfigDic;

	internal Dictionary<string, DialogLanguageConfig> DialogLanguageConfigDic;

	internal Stopwatch stopwatch;

	public static LanguageTools Inst
	{
		get
		{
			return null;
		}
	}

	public LanguageTools()
	{
	}

	public string GetDialogLanguage(string str)
	{
		return null;
	}

	public string GetLanguage(params object[] pars)
	{
		return null;
	}

	public string GetUIText(string str)
	{
		return null;
	}
}
