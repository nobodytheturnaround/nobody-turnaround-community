using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public class SingLrc : MonoBehaviour
{

	internal List<SingLrcData> LrcData;

	public Text lrc_text;

	public Text name_text;

	public AudioSource ycAudioSource;

	[HideInInspector]
	public SingGameManager gameManager;

	[HideInInspector]
	public bool IsLoading;

	[HideInInspector]
	public bool IsFrist;

	internal int Index;

	internal string[] daojishi;

	internal int length;

	[HideInInspector]
	public int singID;

	internal bool Save;

	internal float nowTime;

	internal int count;

	internal bool IsLrcShow;

	public void OnInit(SingGameManager _gm)
	{
		// AUTOGEN SingLrc.OnInit
		UnityEngine.AudioSource pUVar1 = default;
		this.singID = -1;
		this.gameManager = _gm;
		this.ShowWord("");
		this.IsLoading = false;
		pUVar1 = this.ycAudioSource;
		pUVar1.mute = true;
		return;
		// END-AUTOGEN
	}

	internal void ShowWord(string word)
	{
	}

	internal void ChangeWords(int cnt)
	{
	}

	public void PlaySing(int _singID)
	{
	}

	public void OnResetPlay(int singID)
	{
		// AUTOGEN SingLrc.OnResetPlay
		this.PlaySing(singID);
		return;
		// END-AUTOGEN
	}

	public void OnResetStop()
	{
		// AUTOGEN SingLrc.OnResetStop
		UnityEngine.AudioSource pUVar1 = default;
		this.singID = -1;
		this.ShowWord("");
		this.IsLoading = false;
		pUVar1 = this.ycAudioSource;
		pUVar1.mute = true;
		return;
		// END-AUTOGEN
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	public SingLrc()
	{
	}
}
