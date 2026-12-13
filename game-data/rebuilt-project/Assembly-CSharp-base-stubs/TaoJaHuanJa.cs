using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class TaoJaHuanJa : BasePanel
{

	private byte _playerindex;

	private float progressTime;

	public GameObject player1;

	public GameObject player2;

	public Image progressImage;

	public Image ScaleImage;

	private Tween ScaleTween;

	private bool isLoading;

	private float timeTemp;

	public byte PlayerIndex
	{
		get
		{
			return default;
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
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void Update()
	{
	}

	public TaoJaHuanJa()
	{
	}
}
