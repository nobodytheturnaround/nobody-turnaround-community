using System;
using DG.Tweening;
using FrameWork;
using UnityEngine.UI;

public partial class PlayerSayPanel : BasePanel
{

	public Text content;

	internal long corountinId;

	internal int prioity;

	internal Tween tween;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Update()
	{
		// AUTOGEN PlayerSayPanel.Update
		this.SetPos();
		return;
		// END-AUTOGEN
	}

	public void SetPos()
	{
	}

	public PlayerSayPanel()
	{
	}

	internal void _003CShowPanel_003Eb__7_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__7_0()
	{
	}

	// LAMBDAGEN-END

}
