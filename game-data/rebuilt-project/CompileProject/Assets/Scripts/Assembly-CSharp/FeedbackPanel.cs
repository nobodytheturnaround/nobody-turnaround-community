// RECONSTRUCTED from the decompiled game (Ghidra) + Il2CppDumper metadata. Not the developer's original source.
// Confidence: structure/flow high; exact tween/anim details medium. Compile-check pending (needs Unity 2019.4.12).
using System;
using System.IO;
using System.Net;
using System.Text;
using DG.Tweening;
using FrameWork;
using Steamworks;
using UnityEngine;
using UnityEngine.UI;

/// <summary>Central place for the links/endpoints this panel uses. Change these to repoint the game.</summary>
public static class FeedbackConfig
{
	public const string FeedbackUrl = ""; // original developer server (47.108.189.21) is gone. Set a new URL here to re-enable in-game feedback.
	public const string DouyuUrl    = "https://www.douyu.com/channel#/channels/220446/226496";
	public const string BaiduUrl    = "https://tieba.baidu.com/f?kw=%B4%F3%B6%E0%CA%FD%D3%CE%CF%B7";
	public const string DiscordUrl  = "https://discord.gg/hPGTjCBJa";
	public const string OkResponse  = "OK";
	public static bool Enabled { get { return !string.IsNullOrEmpty(FeedbackUrl); } }
}

public partial class FeedbackPanel : MonoBehaviour
{
	[Serializable]
	public class Feedback
	{
		public byte type;      // 0 = suggestion (yijian), 1 = bug
		public uint steam;     // Steam account id of the app owner
		public string name;    // Steam persona name
		public string pcinfo;  // OS / CPU / GPU / RAM summary
		public string version; // GameManager.CurVersionStr
		public string qq;
		public string email;
		public string content;
		public string errlog;  // contents of <AppResPath4Web>/error.txt if present
	}

	public Button closeBtn;
	public Toggle yijianToggle;
	public Toggle bugToggle;
	public GameObject qqObj;
	public InputField qqInputField;
	public GameObject emailObj;
	public InputField emailInputField;
	public Button fasongBtn;
	public InputField contentField;
	public CanvasGroup canvasGroup;

	[Header("Community links")]
	public Button douyuBtn;
	public Button baiduBtn;
	public Button discordBtn;

	internal bool isFrozen;
	internal Feedback feedback;
	internal string lastcontent;
	internal byte type;
	internal static int fasongNum = 3; // max reports per session (from .cctor)

	internal const float ShowX = 696f;   // panel resting x
	internal const float HideX = 1861f;  // panel off-screen x
	internal const float AnimTime = 0.3f;
	internal const float WaitTime = 0.32f;

	public void OnInit()
	{
		// Chinese build shows Douyu + Baidu, other languages show Discord.
		bool chinese = GameManager.Instance.CurLanguage == LanguageType.Chinese;
		discordBtn.gameObject.SetVisable(!chinese);
		douyuBtn.gameObject.SetVisable(chinese);
		baiduBtn.gameObject.SetVisable(chinese);

		douyuBtn.onClick.RemoveAllListeners();
		douyuBtn.onClick.AddListener(() => OpenLink(FeedbackConfig.DouyuUrl));
		baiduBtn.onClick.RemoveAllListeners();
		baiduBtn.onClick.AddListener(() => OpenLink(FeedbackConfig.BaiduUrl));
		discordBtn.onClick.RemoveAllListeners();
		discordBtn.onClick.AddListener(() => OpenLink(FeedbackConfig.DiscordUrl));

		closeBtn.onClick.RemoveAllListeners();
		closeBtn.onClick.AddListener(() => { if (!isFrozen) HidePanel(); });

		yijianToggle.onValueChanged.RemoveAllListeners();
		yijianToggle.onValueChanged.AddListener(b => { if (b) type = 0; });
		bugToggle.onValueChanged.RemoveAllListeners();
		bugToggle.onValueChanged.AddListener(b => { if (b) type = 1; });

		qqInputField.onValueChanged.RemoveAllListeners();
		qqInputField.onValueChanged.AddListener(s => { if (s.Length <= 30) feedback.qq = s; });
		emailInputField.onValueChanged.RemoveAllListeners();
		emailInputField.onValueChanged.AddListener(s => { if (s.Length <= 40) feedback.email = s; });
		contentField.onValueChanged.RemoveAllListeners();
		contentField.onValueChanged.AddListener(s => { if (s.Length >= 1 && s.Length <= 1299) feedback.content = s; });

		fasongBtn.onClick.RemoveAllListeners();
		fasongBtn.onClick.AddListener(OnSendClicked);
	}

	internal void OpenLink(string url)
	{
		HidePanel();
		Application.OpenURL(url);
	}

	public async void ShowPanel()
	{
		OnInit();
		if (GameManager.Instance.CurLanguage == LanguageType.English)
		{
			qqObj.SetVisable(false);
			contentField.characterLimit = 1200;
		}
		else
		{
			qqObj.SetVisable(true);
			contentField.characterLimit = 300;
		}
		feedback = new Feedback();
		yijianToggle.isOn = true;
		gameObject.SetVisable(true);
		canvasGroup.alpha = 0f;
		transform.localPosition = new Vector3(HideX, transform.localPosition.y, transform.localPosition.z);
		transform.DOLocalMoveX(ShowX, AnimTime);
		canvasGroup.DOFade(1f, AnimTime);
		await TimeAsyncUtil.Inst.WaitAsync(WaitTime, null);
	}

	public async void HidePanel()
	{
		transform.DOLocalMoveX(HideX, AnimTime);
		canvasGroup.DOFade(0f, AnimTime);
		await TimeAsyncUtil.Inst.WaitAsync(WaitTime, null);
		gameObject.SetVisable(false);
	}

	internal async void OnSendClicked()
	{
		GameManager.Instance.GetAudioManager().PlaySound("UI_Click");

		// ignore empty text, repeated text, or while a send is running
		if (isFrozen || feedback == null || string.IsNullOrWhiteSpace(feedback.content) || feedback.content == lastcontent)
			return;

		feedback.type = type;
		if (SteamManager.Initialized)
		{
			CSteamID owner = SteamApps.GetAppOwner();
			feedback.steam = owner.GetAccountID().m_AccountID;
			feedback.name = SteamFriends.GetFriendPersonaName(owner);
		}
		feedback.pcinfo =
			"operatingSystem==" + SystemInfo.operatingSystem +
			"   processorType==" + SystemInfo.processorType +
			"   graphicsDeviceVersion==" + SystemInfo.graphicsDeviceVersion +
			"   " + string.Format("systemMemorySize=={0}   ", SystemInfo.systemMemorySize);
		feedback.version = GameManager.Instance.CurVersionStr;
		if (!FeedbackConfig.Enabled)
		{
			UnityEngine.Debug.Log("Feedback server is not configured");
			var tp = GameManager.Instance.GetUIManager().GetPanel<TransitionPanel>((PanelName)8);
			tp.ShowPanel(new object[] { LanguageTools.Inst.GetLanguage(new object[] { "Feedback is currently unavailable. Please use our Discord." }), 1 });
			return;
		}
		fasongBtn.interactable = false;
		lastcontent = feedback.content;

		// "sent" toast (Chinese source key "已发送" translated by LanguageTools)
		var transition = GameManager.Instance.GetUIManager().GetPanel<TransitionPanel>((PanelName)8);
		transition.ShowPanel(new object[] { LanguageTools.Inst.GetLanguage(new object[] { "已发送" }), 1 });

		if (fasongNum > 0)
		{
			string logPath = PathHelper.AppResPath4Web + "/error.txt";
			if (File.Exists(logPath))
			{
				feedback.errlog = File.ReadAllText(logPath);
				File.Delete(logPath);
			}
			PostFeedback(feedback);
			fasongNum--;
		}

		await TimeAsyncUtil.Inst.WaitAsync(0.2f, null);
		if (this != null && fasongBtn != null)
		{
			fasongBtn.interactable = true;
			HidePanel();
		}
	}

	/// <summary>Synchronous HTTP POST of the report as JSON; true when the server answers "OK".</summary>
	public static bool PostFeedback(Feedback info)
	{
		byte[] body = Encoding.UTF8.GetBytes(JsonUtility.ToJson(info));
		var request = (HttpWebRequest)WebRequest.Create(FeedbackConfig.FeedbackUrl);
		request.Method = "POST";
		request.ContentType = "application/x-www-form-urlencoded";
		request.ContentLength = body.Length;
		using (Stream s = request.GetRequestStream())
			s.Write(body, 0, body.Length);
		using (var response = (HttpWebResponse)request.GetResponse())
		using (var reader = new StreamReader(response.GetResponseStream()))
			return reader.ReadToEnd() == FeedbackConfig.OkResponse;
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__20_0()
	{
	}

	internal void _OnInit_b__20_1()
	{
	}

	internal void _OnInit_b__20_2()
	{
	}

	internal void _OnInit_b__20_3()
	{
		// AUTOGEN FeedbackPanel._OnInit_b__20_3
		if (this.isFrozen == false) {
			this.HidePanel();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__20_9()
	{
	}

	// LAMBDAGEN-END

}



