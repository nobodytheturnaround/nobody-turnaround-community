using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

namespace FrameWork
{
	public class UIManager : BaseManager
	{
		public class CachUIInfo
		{
			public PanelName panel;

			public object[] objs;

			public CachUIInfo()
			{
			}
		}









		public Transform panelCanvasTransform;
		public Transform tipsCanvasTransform;
		internal PanelName currentCorePanel;
		internal PanelName currentUI;
		public GameObject logonPanel;
		public GameObject NewLogin;
		internal List<PanelName> staticLoadList;
		public Dictionary<PanelName, BasePanel> panelInstanceDic;
		internal Dictionary<PanelName, Stack<PanelName>> obf10_1;   // pop-panel stack per core panel
		internal List<PanelName> obf10_2;                           // visible "top UI" panels
		internal Queue<CachUIInfo> CacheTopUIQueue;
		internal PanelName obf16_3;                                 // lock marker (0x5e/0x5f block opening other panels)

		public PanelName CurrentCorePanel { get { return currentCorePanel; } }

		public UIManager()
		{
			staticLoadList = new List<PanelName>();
			foreach (int v in new int[] { 0x1a, 3, 8, 5, 0xb, 0xc, 0xd, 0xe, 0x10, 0x11, 0x18, 0x19, 0x46, 0x53, 0x51, 0x71, 0x70, 0x81, 0x99 })
				staticLoadList.Add((PanelName)v);
			obf10_1 = new Dictionary<PanelName, Stack<PanelName>>();
			obf10_2 = new List<PanelName>();
			CacheTopUIQueue = new Queue<CachUIInfo>();
		}

		protected override void OnInitialize()
		{
			GameObject canvas = GameObject.Find("Canvas");
			if (canvas == null) return;
			panelCanvasTransform = canvas.transform;
			tipsCanvasTransform = panelCanvasTransform.Find("tipsCanvas");
			panelInstanceDic = new Dictionary<PanelName, BasePanel>();
		}

		public async ETTask PreLoadPanel()
		{
			List<ETTask> tasks = new List<ETTask>();
			foreach (PanelName p in staticLoadList)
			{
				int v = (int)p;
				bool isTip = ((v - 8) >= 0 && (v - 8) < 0x3f && ((0x4000000000060211UL >> (v - 8)) & 1UL) != 0UL) || (v - 0x70) == 0 || (v - 0x70) == 1 || v == 0x81;
				if (isTip)
					tasks.Add(LoadPanel(p, true, null, false, Array.Empty<object>()));
				else
					tasks.Add(LoadPanel(p, false, null, true, Array.Empty<object>()));
			}
			await ETTaskHelper.WaitAll(tasks);
		}

		public async ETTask LoadPanel(PanelName panelName, bool isTips = false, Action<PanelName, object[]> loadComplete = null, bool isCommon = false, params object[] objs)
		{
			if (panelInstanceDic.ContainsKey(panelName)) return;
			Transform parent = isTips ? tipsCanvasTransform : panelCanvasTransform;
			var h = await GameManager.Instance.GetResTools().InstantiatePrefabTest(panelName.ToString(), parent, Vector3.zero);
			GameObject obj = h.Result;
			obj.SetVisable(false);
			obj.transform.SetParent(parent, false);
			if (!isTips) obj.transform.SetAsFirstSibling();
			obj.transform.localPosition = Vector3.zero;
			obj.transform.localScale = Vector3.one;
			if (!panelInstanceDic.ContainsKey(panelName))
			{
				BasePanel bp = obj.GetComponent<BasePanel>();
				panelInstanceDic.Add(panelName, bp);
			}
			BasePanel panel = panelInstanceDic[panelName];
			panel.OnInit();
			panel.handle = h;
			if (loadComplete != null) loadComplete(panelName, objs);
		}

		public void Init()
		{
			logonPanel = GameObject.Find("LoginPanel");
			logonPanel.SetActive(false);
			ShowPanel(PanelName.LogoPanel, false, Array.Empty<object>());
		}

		internal void ShowLoaded(PanelName panelName, object[] objs, Action act)
		{
			BasePanel p = panelInstanceDic[panelName];
			if (p.panelType == PanelType.Core) ChangeCorePanel(panelName);
			else if (p.panelType == PanelType.Pop) PushPanel(panelName);
			p.ShowPanel(objs);
			currentUI = panelName;
			if (act != null) act();
		}

		public async void ShowPanel(PanelName panelName, Action act, params object[] objs)
		{
			if (panelName == 0 || panelName == currentUI || panelName == currentCorePanel || obf16_3 == panelName || isLockOpenPanel()) return;
			if (panelInstanceDic.ContainsKey(panelName))
			{
				ShowLoaded(panelName, objs, act);
				return;
			}
			await LoadPanel(panelName, false, (n, o) => ShowLoaded(n, o, act), false, objs);
		}

		public void OpenBlankPanel()
		{
			BasePanel p = panelInstanceDic[PanelName.BlankTopPanel];
			if (p.panelType == PanelType.Core) ChangeCorePanel(PanelName.BlankTopPanel);
			else if (p.panelType == PanelType.Pop) PushPanel(PanelName.BlankTopPanel);
			panelInstanceDic[PanelName.BlankTopPanel].ShowPanel(Array.Empty<object>());
			currentUI = PanelName.BlankTopPanel;
		}

		internal bool isLockOpenPanel()
		{
			bool locked = (int)obf16_3 == 0x5e || (int)obf16_3 == 0x5f;
			foreach (int v in new int[] { 0x5e, 0x5f, 0x44 })
			{
				if ((int)currentCorePanel == v)
				{
					BasePanel p;
					if (panelInstanceDic.TryGetValue((PanelName)v, out p) && p != null && p.isLock)
						locked = true;
				}
			}
			return locked;
		}

		public void ExitPanel(PanelName panelName)
		{
			if (currentCorePanel == panelName)
				ShowPanel(PanelName.GameMainPanel, false, Array.Empty<object>());
		}

		public async void ShowPanel(PanelName panelName, bool isTip = false, params object[] objs)
		{
			if (panelName == 0 || panelName == currentUI || panelName == currentCorePanel) return;
			if ((int)panelName == 0xc || (int)panelName == 8) isTip = true;
			if (obf16_3 == panelName || isLockOpenPanel()) return;
			if (panelInstanceDic.ContainsKey(panelName))
			{
				ShowLoaded(panelName, objs, null);
				return;
			}
			if (!isTip && currentCorePanel != 0)
				panelInstanceDic[currentCorePanel].OnFrozen();
			await LoadPanel(panelName, isTip, (n, o) => ShowLoaded(n, o, null), false, objs);
		}

		public void ShowCatchTopUI(PanelName panelName, bool istip, params object[] objs)
		{
			CacheTopUIQueue.Enqueue(new CachUIInfo { panel = panelName, objs = objs });
			if (CacheTopUIQueue.Count == 1)
				ShowTopUI(panelName, istip, objs);
		}

		public void CloseCatchTopUI(PanelName panelName)
		{
			if (CacheTopUIQueue.Count > 0) CacheTopUIQueue.Dequeue();
			BasePanel p;
			if (panelInstanceDic.TryGetValue(panelName, out p) && p.isShowing)
				p.HidePanel();
			if (CacheTopUIQueue.Count > 0)
			{
				CachUIInfo next = CacheTopUIQueue.Peek();
				BasePanel np;
				if (panelInstanceDic.TryGetValue(next.panel, out np))
					np.ShowPanel(next.objs);
			}
		}

		public void CloseAllTopUI()
		{
			if (obf10_2.Count > 0)
			{
				foreach (PanelName n in obf10_2.ToArray())
				{
					BasePanel p;
					if (panelInstanceDic.TryGetValue(n, out p) && p.isShowing)
						p.HidePanel();
				}
				obf10_2.Clear();
			}
		}

		public async void ShowTopUI(PanelName panelName, bool istip, params object[] objs)
		{
			if (panelInstanceDic.ContainsKey(panelName))
			{
				if (!obf10_2.Contains(panelName)) obf10_2.Add(panelName);
				panelInstanceDic[panelName].ShowPanel(objs);
				return;
			}
			await LoadPanel(panelName, true, (n, o) =>
			{
				if (!obf10_2.Contains(n)) obf10_2.Add(n);
				panelInstanceDic[n].ShowPanel(o);
			}, false, objs);
		}

		public void CloseTopUI(PanelName panelName)
		{
			if (obf10_2.Contains(panelName)) obf10_2.Remove(panelName);
			BasePanel p;
			if (panelInstanceDic != null && panelInstanceDic.TryGetValue(panelName, out p) && p != null && p.isShowing)
				p.HidePanel();
		}

		public void Release()
		{
			obf16_3 = 0;
			CacheTopUIQueue.Clear();
		}

		public void ResetCachedTopUI()
		{
			obf16_3 = (PanelName)0;
			if (CacheTopUIQueue != null) CacheTopUIQueue.Clear();
		}

		internal void ChangeCorePanel(PanelName corePanel)
		{
			if (currentCorePanel != 0)
			{
				Stack<PanelName> stack;
				if (obf10_1.TryGetValue(currentCorePanel, out stack))
				{
					while (stack.Count > 0) PopPanel(currentCorePanel, stack);
					panelInstanceDic[currentCorePanel].OnRecovery();
					panelInstanceDic[currentCorePanel].HidePanel();
				}
			}
			currentCorePanel = corePanel;
			if (!obf10_1.ContainsKey(currentCorePanel))
				obf10_1.Add(currentCorePanel, new Stack<PanelName>());
		}

		internal void PushPanel(PanelName panel)
		{
			Stack<PanelName> stack;
			if (obf10_1.TryGetValue(currentCorePanel, out stack))
			{
				stack.Push(panel);
				panelInstanceDic[currentCorePanel].OnFrozen();
			}
		}

		public void PopPanel()
		{
			Stack<PanelName> stack;
			if (obf10_1.TryGetValue(currentCorePanel, out stack) && stack.Count > 0)
				PopPanel(currentCorePanel, stack);
		}

		internal void PopPanel(PanelName corePanel, Stack<PanelName> stack)
		{
			PanelName top = stack.Pop();
			BasePanel p;
			if (panelInstanceDic.TryGetValue(top, out p)) p.HidePanel();
			if (stack.Count == 0)
			{
				if (panelInstanceDic.TryGetValue(corePanel, out p)) p.OnRecovery();
				currentUI = corePanel;
			}
			else
			{
				currentUI = stack.Peek();
			}
		}

		protected override void OnReset()
		{
			obf10_1.Clear();
			obf10_2.Clear();
			CacheTopUIQueue.Clear();
			currentCorePanel = 0;
			currentUI = 0;
			obf16_3 = 0;
		}

		public void UnloadPanel(PanelName name)
		{
			BasePanel p;
			if (panelInstanceDic != null && panelInstanceDic.TryGetValue(name, out p))
			{
				if (p != null)
				{
					p.OnDispose();
					if (p.gameObject != null) UnityEngine.Object.Destroy(p.gameObject);
				}
				panelInstanceDic.Remove(name);
				if (currentCorePanel == name) currentCorePanel = 0;
				if (currentUI == name) currentUI = 0;
			}
		}

		public T GetPanel<T>(PanelName name) where T : BasePanel
		{
			BasePanel p;
			if (panelInstanceDic != null && panelInstanceDic.TryGetValue(name, out p))
				return p as T;
			return null;
		}

		protected override void OnDispose()
		{
			OnReset();
			if (panelInstanceDic != null) panelInstanceDic.Clear();
		}
	}
}
