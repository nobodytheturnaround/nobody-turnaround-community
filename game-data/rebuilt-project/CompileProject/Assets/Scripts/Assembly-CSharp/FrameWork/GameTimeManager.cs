using System;
using UnityEngine.Events;

namespace FrameWork
{
	public partial class GameTimeManager : BaseManager
	{

		public static GameTimeManager Instance;

		public PlayerConf PlayerConf;

		internal bool isPauseTime;

		public bool _isEnterLateAtNight;

		public bool isCheckNinePhoneStory;

		public bool _isEnterNightEvents;

		public int EnterNightEventSeconds;

		public bool isJumpOneDay;

		public bool IsPauseTime
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool IsEnterLateAtNight
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool IsEnterNightEvents
		{
			get
			{
				return default;
			}
			set
			{
				// AUTOGEN FrameWork.GameTimeManager.set_IsEnterNightEvents
			PlayerConf pPVar1 = default;
			this._isEnterNightEvents = value;
			if (!Cv.B(value)) {
				this.EnterNightEventSeconds = 0;
				return;
			}
			pPVar1 = this.PlayerConf;
			this.EnterNightEventSeconds = pPVar1.Seconds;
			return;
				// END-AUTOGEN
			}
		}

		protected override void OnInitialize()
		{
		}

		protected override void OnDispose()
		{
		}

		public void SetPlayerConf(PlayerConf _player)
		{
		}

		public void ToJumpOneDay()
		{
		}

		public void FriendToLiuSu()
		{
		}

		internal void CheckEnter21NightEvent()
		{
		}

		internal void obf16_1(params object[] paras)
		{
		}

		internal void ChangeTime(params object[] paras)
		{
		}

		public void ExitPanelCheckTime(bool isShowGamemain = true)
		{
		}

		internal void ProcessTime(int jumpsecondtime = 0, int debufftime = 0, bool isShowFIVEtip = true, NightFunWork fw = NightFunWork.None)
		{
		}

		internal bool OnPreEnterNight(int functiontype = 1)
		{
			return default;
		}

		public void TimeCallback(bool isaddtime = true)
		{
		}

		public void UpdateDay(int day = 1)
		{
		}

		public void Release()
		{
			// AUTOGEN FrameWork.GameTimeManager.Release
		this._isEnterLateAtNight = false;
		this.isCheckNinePhoneStory = false;
		this._isEnterNightEvents = false;
		this.EnterNightEventSeconds = 0;
		this.isJumpOneDay = false;
		return;
			// END-AUTOGEN
		}

		internal int GetSecondsByHour(int hour)
		{
			// AUTOGEN FrameWork.GameTimeManager.GetSecondsByHour
		return hour * 0xe10;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public GameTimeManager()
		{
		}

		internal void _003CCheckEnter21NightEvent_003Eb__22_0()
		{
		}

		// LAMBDAGEN-BEGIN
		internal void _CheckEnter21NightEvent_b__22_0()
		{
		}

		// LAMBDAGEN-END

	}
}
