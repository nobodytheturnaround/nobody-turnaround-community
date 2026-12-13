using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

namespace FrameWork
{
	public class PlayerManager : BaseManager
	{


		public GameObject PlayerPrefab;

		public bool isUpdateMove;

		public PlayerMoveController PlayerMove;

		public PlayerConf PlayerConf;

		public EmotionSystem emotionSystem;

		private PlayerState _curState;

		public NightEventSystem nightSystem;

		public BuffSystem PlayerBuffSystem;

		public TrafficSystem GetTrafficSystem;

		public AttitudeSystem GetattitudeSystem;

		public WarehouseSystem GetWarehouseSystem;

		public PurchaseSystem GetPurchaseSystem;

		public OnLineShopSystem GetOnLineShopSystem;

		public HomeSystem GetHomeSystem;

		public StallSystem GetStallSystem;

		public CarSystem GetCarSystem;

		public PlayerDataSystem GetPlayerDataSystem;

		public RankLabelManager GetRankLabelSystem;

		public AbilityImproveSystem GetAbilitySystem;

		public RestaurantSystem restaurantSystem;

		public RecruitEmployeesSystem RecruitEmployeesSystem;

		public CarRepirSystem carRepirSystem;

		public MahjongSystem mahjongSystem;

		private PlayerMapType _curmaptype;

		private AsyncOperationHandle<GameObject> handler;

		private int _interlligencelevel;

		private int _physiquelevel;

		private int _mentalitylevel;

		private int _agilitylevel;

		private int volunteerStarttime;

		private int _volunteerMoralityValue;

		public int VolunteerChangeMorality;

		private Material PlayerHairMaterial;

		private bool _isvolunteer;

		private bool _ismovingfurniture;

		private bool _istakeoutstate;

		public List<PlayerState> CurPlayerBuffList;

		public DistributionConfig MaxTakeOutTime;

		public List<CutTakeOutListInfo> CurHoldTakeOutList;

		public List<CurCompleteTakeOutListInfo> curCompleteTakeOutListInfos;

		public CurMovinginfo curholdmovingData;

		public const int NightDeadHourTime = 24;

		public const int NightDeadSecondTime = 86400;

		public const int NightCheckStoryTime = 21;

		private bool _isCheckElevator;

		private float checkElevatorTime;

		public PlayerMapType curMapType
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public int intelligenceLevel
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public int physiqueLevel
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public int mentalityLevel
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public int agilityLevel
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public int VolunteerMoralityValue
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool isVolunteer
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool isMovingFurniture
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool isTakeOutState
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public PlayerState CurState
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool isCheckElevator
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public bool isPlayerState(PlayerState state)
		{
			return default;
		}

		public void ChangePlayerPos(Vector3 pos)
		{
		}

		public void ChangePlayerPosAndRotate(Vector3 pos, Vector3 rotate)
		{
		}

		public void SetDisAble(bool isDisable = false)
		{
		}

		public void AddPlayerBuff(PlayerState state, int configid = 0)
		{
		}

		public void RemovePlayerBuff(PlayerState state, int configid = 0)
		{
		}

		protected override void OnInitialize()
		{
		}

		public void CompleteMovingData(params object[] pars)
		{
		}

		public void CompleteTakeOut(params object[] pars)
		{
		}

		public void ModifyPlayerAttribute(PlayerAttribute attribute, float changeValue, bool isjumpTime = false)
		{
		}

		public void ModifyPlayerAttribute(PlayerAttribute attribute, int changeValue)
		{
		}

		public void ReadPlayerData()
		{
		}

		public void PauseGame()
		{
		}

		public void Release()
		{
		}

		public ETTask LoadPlayer()
		{
			return null;
		}

		public void CheckVolunteerOutTime()
		{
		}

		public void FriendToLiuSu()
		{
		}

		public void ProcessNight(NightFunWork fw = NightFunWork.None)
		{
		}

		private void ModifyPlayerConf(params object[] pars)
		{
		}

		private void SetisUpdateMove(params object[] parms)
		{
		}

		protected override void OnUpdate()
		{
		}

		protected override void OnDispose()
		{
		}

		public PlayerManager()
		{
		}
	}
}
