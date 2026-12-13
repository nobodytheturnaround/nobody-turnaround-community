using System.Collections.Generic;
using System.Diagnostics;

public class LanguageTools
{
	private static LanguageTools _inst;

	private Dictionary<string, LanguageConfig> LanguageConfigDic;

	private Dictionary<string, DialogLanguageConfig> DialogLanguageConfigDic;

	private Stopwatch stopwatch;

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
