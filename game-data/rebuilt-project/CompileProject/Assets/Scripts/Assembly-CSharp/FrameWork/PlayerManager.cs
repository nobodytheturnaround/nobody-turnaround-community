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

		internal PlayerState _curState;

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

		internal PlayerMapType _curmaptype;

		internal AsyncOperationHandle<GameObject> handler;

		internal int _interlligencelevel;

		internal int _physiquelevel;

		internal int _mentalitylevel;

		internal int _agilitylevel;

		internal int volunteerStarttime;

		internal int _volunteerMoralityValue;

		public int VolunteerChangeMorality;

		internal Material PlayerHairMaterial;

		internal bool _isvolunteer;

		internal bool _ismovingfurniture;

		internal bool _istakeoutstate;

		public List<PlayerState> CurPlayerBuffList;

		public DistributionConfig MaxTakeOutTime;

		public List<CutTakeOutListInfo> CurHoldTakeOutList;

		public List<CurCompleteTakeOutListInfo> curCompleteTakeOutListInfos;

		public CurMovinginfo curholdmovingData;

		public const int NightDeadHourTime = 24;

		public const int NightDeadSecondTime = 86400;

		public const int NightCheckStoryTime = 21;

		internal bool _isCheckElevator;

		internal float checkElevatorTime;

		public PlayerMapType curMapType
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_curMapType
			return this._curmaptype;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public int intelligenceLevel
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_intelligenceLevel
			FrameWork.DataManager __this_00 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			PlayerConf pPVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			if (pFVar1 != null) {
				__this_00 = pFVar1.m_DataManager;
				pPVar2 = this.PlayerConf;
				if ((pPVar2 != null) && (__this_00 != null)) {
					iVar3 = (int)(__this_00.GetAttributeLevelUp(pPVar2._intelligence));
					return iVar3;
				}
			}
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.PlayerManager.set_intelligenceLevel
			PlayerConf __this_00 = default;
			FrameWork.DataManager __this_01 = default;
			FrameWork.GameManager pFVar1 = default;
			int value_00 = default;
			this._interlligencelevel = value;
			__this_00 = this.PlayerConf;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_DataManager, __this_01 != null))) {
				value_00 = (int)(__this_01.GetAttributeExpByLevel(value));
				if (__this_00 != null) {
					__this_00.intelligence = value_00;
					return;
				}
			}
				// END-AUTOGEN
			}
		}

		public int physiqueLevel
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_physiqueLevel
			FrameWork.DataManager __this_00 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			PlayerConf pPVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			if (pFVar1 != null) {
				__this_00 = pFVar1.m_DataManager;
				pPVar2 = this.PlayerConf;
				if ((pPVar2 != null) && (__this_00 != null)) {
					iVar3 = (int)(__this_00.GetAttributeLevelUp(pPVar2._physique));
					return iVar3;
				}
			}
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.PlayerManager.set_physiqueLevel
			PlayerConf __this_00 = default;
			FrameWork.DataManager __this_01 = default;
			FrameWork.GameManager pFVar1 = default;
			int value_00 = default;
			this._physiquelevel = value;
			__this_00 = this.PlayerConf;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_DataManager, __this_01 != null))) {
				value_00 = (int)(__this_01.GetAttributeExpByLevel(value));
				if (__this_00 != null) {
					__this_00.physique = value_00;
					return;
				}
			}
				// END-AUTOGEN
			}
		}

		public int mentalityLevel
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_mentalityLevel
			FrameWork.DataManager __this_00 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			PlayerConf pPVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			if (pFVar1 != null) {
				__this_00 = pFVar1.m_DataManager;
				pPVar2 = this.PlayerConf;
				if ((pPVar2 != null) && (__this_00 != null)) {
					iVar3 = (int)(__this_00.GetAttributeLevelUp(pPVar2._mentality));
					return iVar3;
				}
			}
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.PlayerManager.set_mentalityLevel
			PlayerConf __this_00 = default;
			FrameWork.DataManager __this_01 = default;
			FrameWork.GameManager pFVar1 = default;
			int value_00 = default;
			this._mentalitylevel = value;
			__this_00 = this.PlayerConf;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_DataManager, __this_01 != null))) {
				value_00 = (int)(__this_01.GetAttributeExpByLevel(value));
				if (__this_00 != null) {
					__this_00.mentality = value_00;
					return;
				}
			}
				// END-AUTOGEN
			}
		}

		public int agilityLevel
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_agilityLevel
			FrameWork.DataManager __this_00 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			PlayerConf pPVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			if (pFVar1 != null) {
				__this_00 = pFVar1.m_DataManager;
				pPVar2 = this.PlayerConf;
				if ((pPVar2 != null) && (__this_00 != null)) {
					iVar3 = (int)(__this_00.GetAttributeLevelUp(pPVar2._agility));
					return iVar3;
				}
			}
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.PlayerManager.set_agilityLevel
			PlayerConf __this_00 = default;
			FrameWork.DataManager __this_01 = default;
			FrameWork.GameManager pFVar1 = default;
			int value_00 = default;
			this._agilitylevel = value;
			__this_00 = this.PlayerConf;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_DataManager, __this_01 != null))) {
				value_00 = (int)(__this_01.GetAttributeExpByLevel(value));
				if (__this_00 != null) {
					__this_00.agility = value_00;
					return;
				}
			}
				// END-AUTOGEN
			}
		}

		public int VolunteerMoralityValue
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_VolunteerMoralityValue
			return this._volunteerMoralityValue;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public bool isVolunteer
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_isVolunteer
			return this._isvolunteer;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public bool isMovingFurniture
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_isMovingFurniture
			return this._ismovingfurniture;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public bool isTakeOutState
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_isTakeOutState
			return this._istakeoutstate;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public PlayerState CurState
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_CurState
			return this._curState;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.PlayerManager.set_CurState
			PlayerMoveController __this_00 = default;
			if ((value == this._curState) && (!Cv.Z(value))) {
				return;
			}
			this._curState = value;
			__this_00 = this.PlayerMove;
			__this_00.SetPlayState((PlayerState)value);
			return;
				// END-AUTOGEN
			}
		}

		public bool isCheckElevator
		{
			get
			{
				// AUTOGEN FrameWork.PlayerManager.get_isCheckElevator
			return this._isCheckElevator;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public bool isPlayerState(PlayerState state)
		{
			// AUTOGEN FrameWork.PlayerManager.isPlayerState
		bool cVar2 = default;
		System.Collections.Generic.List<PlayerState> pSVar1 = default;
		pSVar1 = this.CurPlayerBuffList;
		cVar2 = Cv.B(pSVar1.Contains(state));
		return cVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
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
			// AUTOGEN FrameWork.PlayerManager.ReadPlayerData
		FrameWork.SaveManager __this_00 = default;
		PlayerConf __this_01 = default;
		FrameWork.GameTimeManager pFVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		__this_01 = this.PlayerConf;
		if (__this_01 == null) {
			__this_01 = new PlayerConf();
			this.PlayerConf = __this_01;
		}
		pFVar1 = FrameWork.GameTimeManager.Instance;
		if (pFVar1 != null) {
			pFVar1.PlayerConf = __this_01;
			pFVar2 = FrameWork.GameManager.Instance;
			if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_SaveManager, __this_00 != null))) {
				__this_00.ReadGameBase();
				return;
			}
		}
			// END-AUTOGEN
		}

		public void PauseGame()
		{
			// AUTOGEN FrameWork.PlayerManager.PauseGame
		PlayerMoveController pPVar1 = default;
		pPVar1 = this.PlayerMove;
		if (pPVar1 != null) {
			pPVar1.Stop();
			pPVar1 = this.PlayerMove;
			if (pPVar1 != null) {
				pPVar1.SetPlayState((PlayerState)pPVar1.curstate);
				return;
			}
		}
			// END-AUTOGEN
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

		internal void ModifyPlayerConf(params object[] pars)
		{
		}

		internal void SetisUpdateMove(params object[] parms)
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
