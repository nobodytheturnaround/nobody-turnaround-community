using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class TaoJaHuanJa : BasePanel
{

	internal byte _playerindex;

	internal float progressTime;

	public GameObject player1;

	public GameObject player2;

	public Image progressImage;

	public Image ScaleImage;

	internal Tween ScaleTween;

	internal bool isLoading;

	internal float timeTemp;

	public byte PlayerIndex
	{
		get
		{
			// AUTOGEN TaoJaHuanJa.get_PlayerIndex
			return this._playerindex;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN TaoJaHuanJa.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x85);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void Update()
	{
	}

	public TaoJaHuanJa()
	{
	}
}
