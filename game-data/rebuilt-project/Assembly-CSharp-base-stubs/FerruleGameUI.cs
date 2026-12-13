using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class FerruleGameUI : BasePanel
{
	public AudioSource xuliaudio;

	public Image slider;

	public Transform arrow;

	[HideInInspector]
	public FerruleGame ferruleGame;

	private float impluseValue;

	private bool isrecordtime;

	private float angle;

	private bool isCheckMouse;

	private Vector3 lastpos;

	private bool isClick;

	public GameObject scoreObj;

	private int totalScore;

	public Sprite huangsezero;

	public Sprite heisezero;

	public Text CurScoreTxt;

	public Image[] quanquanimageArray;

	[HideInInspector]
	public long Coroutineid;

	private int taozhongnum;

	private int _num;

	public GameObject GameSettlement;

	private int num
	{
		get
		{
			return default;
		}
		set
		{
		}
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

	public override void OnInit()
	{
	}

	public void ResetStart()
	{
	}

	public void NoticeTaoZhong(DollObject db)
	{
	}

	private void Update()
	{
	}

	public FerruleGameUI()
	{
	}

	private void _003COnInit_003Eb__26_0()
	{
	}

	private void _003CNoticeTaoZhong_003Eb__28_0()
	{
	}
}
