using System;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class TetrisMainUIPanel : BasePanel
{

	public MainController mainController;

	[SerializeField]
	internal Sprite[] bgArr;

	[SerializeField]
	internal Image bg;

	internal bool _isBar;

	internal int _netBarTime;

	internal readonly int PerTime;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN TetrisMainUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xd7);
		return;
		// END-AUTOGEN
	}

	public void OnEsc()
	{
	}

	public void ModifyTime(int curDiff)
	{
	}

	public bool UseTime(int curDiff)
	{
		return default;
	}

	public void AddEmotion(int changeEmo)
	{
	}

	public TetrisMainUIPanel()
	{
	}

	internal void _003COnEsc_003Eb__10_0()
	{
	}

	internal void _003COnEsc_003Eb__10_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnEsc_b__10_0()
	{
	}

	internal void _OnEsc_b__10_1()
	{
		// AUTOGEN TetrisMainUIPanel._OnEsc_b__10_1
		bool cVar3 = default;
		MainController pMVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pMVar1 = this.mainController;
		if (pMVar1 == null) {
			throw new System.NullReferenceException();
		}
		if ((long)pMVar1.gameState == 1) {
			pUVar2 = pMVar1.pausePanel;
			if (pUVar2 == null) {
				throw new System.NullReferenceException();
			}
			cVar3 = Cv.B(pUVar2.activeInHierarchy);
			if (!cVar3) {
				pUVar2 = pMVar1.rulePanel;
				if (pUVar2 == null) {
					throw new System.NullReferenceException();
				}
				cVar3 = Cv.B(pUVar2.activeInHierarchy);
				if (!cVar3) {
					pMVar1.gameState = 0;
				}
			}
		}
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
