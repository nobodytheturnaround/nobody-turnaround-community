using FrameWork;
using UnityEngine.UI;

public class NightMonitoringPanel : BasePanel
{
	public Text dataTxt;

	public Text timeTxt;

	private int hour;

	private int minute;

	private int seconds;

	public Text title;

	public Text desc;

	public Text tishiTxt;

	private bool isUpdate;

	private float timeTemp;

	protected override void OnWillShowPanel()
	{
	}

	protected override void Start()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Update()
	{
	}

	private string GetAttitudeTips()
	{
		return null;
	}

	private string GetEmotionTips()
	{
		return null;
	}

	public NightMonitoringPanel()
	{
	}
}
