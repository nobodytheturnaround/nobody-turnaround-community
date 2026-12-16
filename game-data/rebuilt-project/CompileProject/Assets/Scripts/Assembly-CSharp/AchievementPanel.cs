using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public partial class AchievementPanel : MonoBehaviour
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




	internal List<AcievementItem> AcievementItems;

	internal List<GameAchievementInfo> GameAchievementInfoList;

	public Button leftBtn;

	public Button rightBtn;

	public Text curpageTxt;

	public AchievementContext context;

	internal int curpagenum;

	internal int pagenum;

	internal OverviewInterfacePanel overViewPanel;

	internal AcievementItem curSelect;

	internal bool isShow;

	internal int curindex;

	internal float showtime;

	public void OnWillShowPanel()
	{
	}

	public void OnInit(OverviewInterfacePanel _overViewPanel)
	{
	}

	public void ShowPanel()
	{
		// AUTOGEN AchievementPanel.ShowPanel
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject obj = default;
		FrameWork.GameManager pFVar1 = default;
		this.OnWillShowPanel();
		obj = this.gameObject;
		Extension.SetVisable(obj, Cv.B(true));
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_PhoneOpen");
		this.UpdatePageData();
		return;
		// END-AUTOGEN
	}

	internal void SetToggleValue(AcievementItem info)
	{
		// AUTOGEN AchievementPanel.SetToggleValue
		AchievementContext __this_00 = default;
		this.curSelect = info;
		__this_00.RefreshInfo(info.achievementinfo);
		return;
		// END-AUTOGEN
	}

	public void RefreshPage()
	{
	}

	internal void UpdatePageData()
	{
	}

	internal void Update()
	{
	}

	public void HidePanel()
	{
	}

	public AchievementPanel()
	{
	}

	internal void _003COnInit_003Eb__11_0()
	{
	}

	internal void _003COnInit_003Eb__11_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__11_0()
	{
		// AUTOGEN AchievementPanel._OnInit_b__11_0
		FrameWork.AudioManager __this_00 = default;
		int iVar1 = default;
		int iVar3 = default;
		FrameWork.GameManager pFVar2 = default;
		iVar1 = (int)(this.pagenum);
		if ((long)iVar1 == 1) {
			return;
		}
		iVar3 = (int)(this.curpagenum + -1);
		if (iVar3 < 1) {
			iVar3 = (int)(iVar1);
		}
		this.curpagenum = iVar3;
		pFVar2 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.UpdatePageData();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__11_1()
	{
		// AUTOGEN AchievementPanel._OnInit_b__11_1
		FrameWork.AudioManager __this_00 = default;
		int iVar1 = default;
		int iVar3 = default;
		FrameWork.GameManager pFVar2 = default;
		iVar1 = (int)(this.pagenum);
		if ((long)iVar1 == 1) {
			return;
		}
		iVar3 = (int)(this.curpagenum + 1);
		if (iVar1 < iVar3) {
			iVar3 = 1;
		}
		this.curpagenum = iVar3;
		pFVar2 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.UpdatePageData();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
