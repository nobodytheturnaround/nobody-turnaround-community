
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
	}

	public void OnFacebookClick()
	{
	}

	public void OnRemoveAdsClick()
	{
		// AUTOGEN HomeController.OnRemoveAdsClick
		UnityEngine.Debug.LogError("Please enable, import and install Unity IAP to use this function", null);
		return;
		// END-AUTOGEN
	}

	public HomeController()
	{
	}
}
