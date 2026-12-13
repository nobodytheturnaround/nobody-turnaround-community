using FrameWork;
using UnityEngine.UI;

public class NightMonitoringPanel : BasePanel
{
	public Text dataTxt;

	public Text timeTxt;

	internal int hour;

	internal int minute;

	internal int seconds;

	public Text title;

	public Text desc;

	public Text tishiTxt;

	internal bool isUpdate;

	internal float timeTemp;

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
		// AUTOGEN NightMonitoringPanel.HidePanel
		this.HidePanel();
		this.isUpdate = false;
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Update()
	{
	}

	internal string GetAttitudeTips()
	{
		return null;
	}

	internal string GetEmotionTips()
	{
		return null;
	}

	public NightMonitoringPanel()
	{
	}
}
