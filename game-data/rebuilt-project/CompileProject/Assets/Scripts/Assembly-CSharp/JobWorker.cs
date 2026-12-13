using System;
using UnityEngine;

public class JobWorker : MonoBehaviour
{
	public Action<string> onEnterScene;

	public Action onLink2Store;

	public Action onDailyGiftReceived;

	public Action onShowBanner;

	public Action onCloseBanner;

	public Action onShowFixedBanner;

	public Action onShowInterstitial;

	public static JobWorker instance;

	internal void Awake()
	{
		// AUTOGEN JobWorker.Awake
		JobWorker.instance = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void OnBallanceIncreased(int value)
	{
	}

	public void ShowLeaderboard()
	{
	}

	public void ReportScore(int score)
	{
	}

	public JobWorker()
	{
	}
}
