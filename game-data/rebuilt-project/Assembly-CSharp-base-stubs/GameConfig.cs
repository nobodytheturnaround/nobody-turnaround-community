using System;

[Serializable]
public class GameConfig
{
	public Admob admob;

	public int adPeriod;

	public int rewardedVideoPeriod;

	public int rewardedVideoAmount;

	public string androidPackageID;

	public string iosAppID;

	public string facebookPageID;

	public string developerLinkGooglePlay;

	public string developerLinkItunes;

	public int[] rubyCostToContinue;

	public int continueTime;

	public GameConfig()
	{
	}
}
