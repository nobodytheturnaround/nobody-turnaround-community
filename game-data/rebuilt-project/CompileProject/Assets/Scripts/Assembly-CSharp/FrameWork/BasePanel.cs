using UnityEngine;
using UnityEngine.AddressableAssets;
using UnityEngine.ResourceManagement.AsyncOperations;

namespace FrameWork
{
	public class BasePanel : MonoBehaviour
	{
		[HideInInspector]
		public bool isShowing;
		[HideInInspector]
		public PanelType panelType;
		[HideInInspector]
		public PanelName panelName;
		[HideInInspector]
		public bool isFrozen;
		[HideInInspector]
		public bool isLock;
		public AsyncOperationHandle<GameObject> handle;
		[HideInInspector]
		public PanelName QuitPanel;
		protected object[] pars;

		internal void Awake()
		{
		}

		protected virtual void Start()
		{
		}

		// Derive the panel id from the instance name ("<PanelName>(Clone)").
		protected virtual void OnAwake()
		{
			string n = name.Replace("(Clone)", "");
			panelName = (PanelName)System.Enum.Parse(typeof(PanelName), n);
		}

		public virtual void OnFrozen()
		{
			isFrozen = true;
		}

		public virtual void OnRecovery()
		{
			isFrozen = false;
		}

		public virtual void OnInit()
		{
			gameObject.SetActive(false);
			isLock = false;
			OnAwake();
		}

		protected virtual void OnWillShowPanel()
		{
		}

		public virtual void ShowPanel(params object[] objs)
		{
			QuitPanel = 0;
			pars = objs;
			isFrozen = false;
			OnWillShowPanel();
			if (panelType == PanelType.Core)
			{
				TrafficFlowSystem tf = TrafficFlowSystem.Instance;
				if (tf != null)
				{
					if (panelName == PanelName.GameMainPanel || (int)panelName == 0x72 || (int)panelName == 0x2f)
						tf.OnRecover();
					else
						tf.OnFrozenCars();
				}
			}
			if (gameObject != null)
			{
				gameObject.SetActive(true);
				isShowing = true;
			}
		}

		public virtual void HidePanel()
		{
			gameObject.SetActive(false);
			isShowing = false;
		}

		public virtual void OnDispose()
		{
			if ((int)panelName == 0x6c || (int)panelName == 0x57 || (int)panelName == 0x56)
			{
				if (FindObjectOfType<Camera>() != null)
				{
					foreach (Camera c in GetComponentsInChildren<Camera>())
						c.enabled = false;
				}
			}
			if (handle.IsValid())
				Addressables.Release(handle);
		}

		public BasePanel()
		{
			panelType = PanelType.Core;
		}
	}
}
