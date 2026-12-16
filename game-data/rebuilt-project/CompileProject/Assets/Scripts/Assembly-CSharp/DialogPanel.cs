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

public partial class DialogPanel : BasePanel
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

	internal new Text name;

	internal Text mainText;

	public RectTransform content;

	internal Transform Options;

	public VerticalLayoutGroup VerticalLayout;

	public Image bgBackGround;

	internal Button nextStepBtn;

	internal DialogConf curConf;

	internal int curIndex;

	internal List<DialogEventModel> DialogEventModels;

	internal string dialogcontent;

	internal ScrollRect rect;

	internal Slider slider;

	internal Stack<DialogInfo> dialogInfoqueue;

	public Text text1;

	public Text text2;

	public Text playerNameText;

	internal bool isPrinting;

	internal IEnumerator enumerator;

	internal Text currentTxt;

	internal string currentDialog;

	internal float height;

	internal float lastsizedeltaheight;

	internal float totalreducenum;

	internal float spacing;

	public Button quitBtn;

	internal UnityAction exitAction;

	internal List<UnityAction> actionslist;

	public bool isAllowQuit;

	internal List<int> completetTaskList;

	public GameObject normalobj;

	public GameObject npcshipObj;

	public GameObject frientshipTips;

	internal WaitForSeconds WaitSeconds;

	public DialogShowTexture dialogShowTexture;

	public Text CVNameText;

	internal bool isCloseMusic;

	internal DialogOpenModel uimodel;

	internal NPCConf PCConf;

	internal PlayerTopUI topUI;

	internal bool isShowTriggerUI;

	internal int RelationshipsID;

	internal GameObject toforewardNpc;

	internal Vector3 toforwardAnagle;

	internal StringBuilder builder;

	internal string curhead;

	internal string curtail;

	internal string playername;

	internal string lastplayername;

	internal bool isMainLineTriggerChatOver;

	protected override void Start()
	{
	}

	public override void OnDispose()
	{
		// AUTOGEN DialogPanel.OnDispose
		this.OnDispose();
		this.WaitSeconds = null;
		return;
		// END-AUTOGEN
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

	internal IEnumerator YeildStartDialog()
	{
		return null;
	}

	public void UpdateNPCShip()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	internal void ContentSizeRect()
	{
	}

	internal void AddTextContent(string str, bool isself, string _head, string tail, ContentType type = ContentType.旁白样式)
	{
	}

	internal IEnumerator DoText(string txt, string _head, string tail)
	{
		return null;
	}

	internal (int, string) GetDialogQinmidu()
	{
		return default;
	}

	internal void SetPlayerSelectFunction(DialogConf conf, int index)
	{
	}

	public void StartDialog(DialogConf _conf, int index)
	{
	}

	internal void ParseDialogEvent(DialogEventModel model)
	{
	}

	internal void ModifyPlayerConf(PlayerAttribute attribute, string args)
	{
	}

	internal void ProcessOneStory()
	{
	}

	public DialogPanel()
	{
	}

	internal void _003COnInit_003Eb__40_0(float f)
	{
	}

	internal void _003COnInit_003Eb__40_1(Vector2 a)
	{
	}

	internal void _003CShowPanel_003Eb__53_1()
	{
	}

	internal void _003CShowPanel_003Eb__53_2()
	{
	}

	internal void _003CShowPanel_003Eb__53_0()
	{
	}

	internal void _003CStartDialog_003Eb__66_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__53_1()
	{
		// AUTOGEN DialogPanel._ShowPanel_b__53_1
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.frientshipTips;
		pUVar1.SetActive(true);
		return;
		// END-AUTOGEN
	}

	internal void _ShowPanel_b__53_2()
	{
	}

	internal void _ShowPanel_b__53_0()
	{
	}

	internal void _StartDialog_b__66_0()
	{
		// AUTOGEN DialogPanel._StartDialog_b__66_0
		this.ClickNextFun();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
