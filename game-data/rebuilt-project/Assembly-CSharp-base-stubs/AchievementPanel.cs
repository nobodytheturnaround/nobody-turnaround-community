using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class AchievementPanel : MonoBehaviour
{
	public class AcievementItem
	{
		public int achid;

		public Image head;

		public Text name;

		public GameObject redFlag;

		public GameObject go;

		public Toggle to;

		public GameAchievementInfo achievementinfo;

		public bool isShow;

		public AcievementItem()
		{
		}
	}




	private List<AcievementItem> AcievementItems;

	private List<GameAchievementInfo> GameAchievementInfoList;

	public Button leftBtn;

	public Button rightBtn;

	public Text curpageTxt;

	public AchievementContext context;

	private int curpagenum;

	private int pagenum;

	private OverviewInterfacePanel overViewPanel;

	private AcievementItem curSelect;

	private bool isShow;

	private int curindex;

	private float showtime;

	public void OnWillShowPanel()
	{
	}

	public void OnInit(OverviewInterfacePanel _overViewPanel)
	{
	}

	public void ShowPanel()
	{
	}

	private void SetToggleValue(AcievementItem info)
	{
	}

	public void RefreshPage()
	{
	}

	private void UpdatePageData()
	{
	}

	private void Update()
	{
	}

	public void HidePanel()
	{
	}

	public AchievementPanel()
	{
	}

	private void _003COnInit_003Eb__11_0()
	{
	}

	private void _003COnInit_003Eb__11_1()
	{
	}
}
