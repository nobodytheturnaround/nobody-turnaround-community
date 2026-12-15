
public class HomeController : BaseController
{
	public static HomeController instance;

	protected override void Awake()
	{
		// AUTOGEN HomeController.Awake
		HomeController.instance = this;
		iTween.dimensionMode = 0;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	public void OnPlayClick()
	{
		// AUTOGEN HomeController.OnPlayClick
		Sound __this_00 = default;
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		Superpow.Utils.GetGameMode();
		return;
		// END-AUTOGEN
	}

	public void OnFacebookClick()
	{
	}

	public void OnRemoveAdsClick()
	{
		// AUTOGEN HomeController.OnRemoveAdsClick
		UnityEngine.Debug.LogError("Please enable, import and install Unity IAP to use this function", default);
		return;
		// END-AUTOGEN
	}

	public HomeController()
	{
	}
}
