using System;
using UnityEngine.Events;

namespace FrameWork
{
	public class GameTimeManager : BaseManager
	{

		public static GameTimeManager Instance;

		public PlayerConf PlayerConf;

		private bool isPauseTime;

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

		private void CheckEnter21NightEvent()
		{
		}

		private void obf16_1(params object[] paras)
		{
		}

		private void ChangeTime(params object[] paras)
		{
		}

		public void ExitPanelCheckTime(bool isShowGamemain = true)
		{
		}

		private void ProcessTime(int jumpsecondtime = 0, int debufftime = 0, bool isShowFIVEtip = true, NightFunWork fw = NightFunWork.None)
		{
		}

		private bool OnPreEnterNight(int functiontype = 1)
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
		}

		private int GetSecondsByHour(int hour)
		{
			return default;
		}

		public GameTimeManager()
		{
		}

		private void _003CCheckEnter21NightEvent_003Eb__22_0()
		{
		}
	}
}
