using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using MemoryCheck;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class StoryPanel : BasePanel
{


	public storySelectTrigger select1;

	public storySelectTrigger select2;

	public storySelectTrigger select3;

	public storySelectTrigger select4;

	public storySelectTrigger select5;

	public Sprite s1;

	public Sprite s2;

	public Sprite s3;

	public Sprite s4;

	public Sprite s5;

	public GameObject desc1;

	public GameObject desc2;

	public GameObject desc3;

	public GameObject desc4;

	public GameObject desc5;

	public Text title;

	public Image maskimage;

	public Image picimage;

	public Button startBtn;

	public Button cancelBtn;

	internal PlayerConf Conf;

	public Button continueBtn;

	internal MemoryInt selectStoryid;

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN StoryPanel.OnWillShowPanel
		FrameWork.GameManager pFVar1 = default;
		FrameWork.SaveManager pFVar2 = default;
		FrameWork.GameOtherData pFVar3 = default;
		FrameWork.StoryUnLockData pFVar4 = default;
		storySelectTrigger psVar5 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SaveManager, pFVar2 != null))) && (Comma.Seq(pFVar3 = pFVar2.gameotherdata, pFVar3 != null))) {
			pFVar4 = pFVar3.unlockData;
			psVar5 = this.select1;
			if (psVar5 != null) {
				psVar5.isLock = Cv.B(false);
				psVar5 = this.select1;
				if (psVar5 != null) {
					psVar5.isSelect = Cv.B(false);
					psVar5 = this.select2;
					if ((pFVar4 != null) && (psVar5 != null)) {
						psVar5.isLock = Cv.B(Cv.Z(pFVar4.Story2));
						psVar5 = this.select2;
						if (psVar5 != null) {
							psVar5.isSelect = Cv.B(false);
							psVar5 = this.select3;
							if (psVar5 != null) {
								psVar5.isLock = Cv.B(Cv.Z(pFVar4.Story3));
								psVar5 = this.select3;
								if (psVar5 != null) {
									psVar5.isSelect = Cv.B(false);
									psVar5 = this.select4;
									if (psVar5 != null) {
										psVar5.isLock = Cv.B(Cv.Z(pFVar4.Story4));
										psVar5 = this.select4;
										if (psVar5 != null) {
											psVar5.isSelect = Cv.B(false);
											psVar5 = this.select5;
											if (psVar5 != null) {
												psVar5.isLock = Cv.B(Cv.Z(pFVar4.Story5));
												psVar5 = this.select5;
												if (psVar5 != null) {
													psVar5.isSelect = Cv.B(false);
													return;
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	internal void CheckContinueBtn(bool b = true)
	{
	}

	internal void CheckStartGameBtn(bool b)
	{
	}

	public void UpdateSelect(int index)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void NewGame()
	{
	}

	internal void ContinueGame()
	{
	}

	public StoryPanel()
	{
	}

	internal void _003CShowPanel_003Eb__29_0()
	{
	}

	internal void _003CShowPanel_003Eb__29_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__29_0()
	{
		// AUTOGEN StoryPanel._ShowPanel_b__29_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar3 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.continueBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pFVar3 = FrameWork.GameManager.Instance;
			if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound("UI_Click");
				this.ContinueGame();
				SmallGameControl.Init();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _ShowPanel_b__29_1()
	{
	}

	// LAMBDAGEN-END

}
