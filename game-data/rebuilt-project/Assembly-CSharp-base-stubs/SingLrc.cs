using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public class SingLrc : MonoBehaviour
{

	private List<SingLrcData> LrcData;

	public Text lrc_text;

	public Text name_text;

	public AudioSource ycAudioSource;

	[HideInInspector]
	public SingGameManager gameManager;

	[HideInInspector]
	public bool IsLoading;

	[HideInInspector]
	public bool IsFrist;

	private int Index;

	private string[] daojishi;

	private int length;

	[HideInInspector]
	public int singID;

	private bool Save;

	private float nowTime;

	private int count;

	private bool IsLrcShow;

	public void OnInit(SingGameManager _gm)
	{
	}

	private void ShowWord(string word)
	{
	}

	private void ChangeWords(int cnt)
	{
	}

	public void PlaySing(int _singID)
	{
	}

	public void OnResetPlay(int singID)
	{
	}

	public void OnResetStop()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public SingLrc()
	{
	}
}
