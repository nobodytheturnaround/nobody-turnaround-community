using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Text;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class DialogPanel : BasePanel
{
	public class DialogInfo
	{
		public DialogConf conf;

		public int curindex;

		public DialogInfo(DialogConf p1, int p2)
		{
		}
	}










	public Image head;

	private new Text name;

	private Text mainText;

	public RectTransform content;

	private Transform Options;

	public VerticalLayoutGroup VerticalLayout;

	public Image bgBackGround;

	private Button nextStepBtn;

	private DialogConf curConf;

	private int curIndex;

	private List<DialogEventModel> DialogEventModels;

	private string dialogcontent;

	private ScrollRect rect;

	private Slider slider;

	private Stack<DialogInfo> dialogInfoqueue;

	public Text text1;

	public Text text2;

	public Text playerNameText;

	private bool isPrinting;

	private IEnumerator enumerator;

	private Text currentTxt;

	private string currentDialog;

	private float height;

	private float lastsizedeltaheight;

	private float totalreducenum;

	private float spacing;

	public Button quitBtn;

	private UnityAction exitAction;

	private List<UnityAction> actionslist;

	public bool isAllowQuit;

	private List<int> completetTaskList;

	public GameObject normalobj;

	public GameObject npcshipObj;

	public GameObject frientshipTips;

	private WaitForSeconds WaitSeconds;

	public DialogShowTexture dialogShowTexture;

	public Text CVNameText;

	private bool isCloseMusic;

	private DialogOpenModel uimodel;

	private NPCConf PCConf;

	private PlayerTopUI topUI;

	private bool isShowTriggerUI;

	private int RelationshipsID;

	private GameObject toforewardNpc;

	private Vector3 toforwardAnagle;

	private StringBuilder builder;

	private string curhead;

	private string curtail;

	private string playername;

	private string lastplayername;

	private bool isMainLineTriggerChatOver;

	protected override void Start()
	{
	}

	public override void OnDispose()
	{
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

	public void ClickNextFun()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private IEnumerator YeildStartDialog()
	{
		return null;
	}

	public void UpdateNPCShip()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	private void ContentSizeRect()
	{
	}

	private void AddTextContent(string str, bool isself, string _head, string tail, ContentType type = ContentType.旁白样式)
	{
	}

	private IEnumerator DoText(string txt, string _head, string tail)
	{
		return null;
	}

	private (int, string) GetDialogQinmidu()
	{
		return default;
	}

	private void SetPlayerSelectFunction(DialogConf conf, int index)
	{
	}

	public void StartDialog(DialogConf _conf, int index)
	{
	}

	private void ParseDialogEvent(DialogEventModel model)
	{
	}

	private void ModifyPlayerConf(PlayerAttribute attribute, string args)
	{
	}

	private void ProcessOneStory()
	{
	}

	public DialogPanel()
	{
	}

	private void _003COnInit_003Eb__40_0(float f)
	{
	}

	private void _003COnInit_003Eb__40_1(Vector2 a)
	{
	}

	private void _003CShowPanel_003Eb__53_1()
	{
	}

	private void _003CShowPanel_003Eb__53_2()
	{
	}

	private void _003CShowPanel_003Eb__53_0()
	{
	}

	private void _003CStartDialog_003Eb__66_0()
	{
	}
}
