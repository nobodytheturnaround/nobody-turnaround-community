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

	internal float impluseValue;

	internal bool isrecordtime;

	internal float angle;

	internal bool isCheckMouse;

	internal Vector3 lastpos;

	internal bool isClick;

	public GameObject scoreObj;

	internal int totalScore;

	public Sprite huangsezero;

	public Sprite heisezero;

	public Text CurScoreTxt;

	public Image[] quanquanimageArray;

	[HideInInspector]
	public long Coroutineid;

	internal int taozhongnum;

	internal int _num;

	public GameObject GameSettlement;

	internal int num
	{
		get
		{
			// AUTOGEN FerruleGameUI.get_num
			return this._num;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
		// AUTOGEN FerruleGameUI.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x6f);
		return;
		// END-AUTOGEN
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

	internal void Update()
	{
	}

	public FerruleGameUI()
	{
	}

	internal void _003COnInit_003Eb__26_0()
	{
	}

	internal void _003CNoticeTaoZhong_003Eb__28_0()
	{
	}
}
