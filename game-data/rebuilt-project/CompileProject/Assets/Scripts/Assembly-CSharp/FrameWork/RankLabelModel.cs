using System;
using System.Collections.Generic;
using Newtonsoft.Json;

namespace FrameWork
{
	[Serializable]
	public class RankLabelModel
	{
		internal byte _needPhoneLevel;

		internal byte _needComputer;

		internal byte _needClothesLvel;

		internal float _needMoneyNum;

		internal bool _stamina;

		internal bool _emotion;

		internal bool _clean;

		internal bool _hygine;

		internal bool _food;

		[JsonIgnore]
		public byte needhouseLevel;

		internal int _maxworkDifficultLevel;

		internal int _majorworkdifficultLevel;

		public int ExpValue;

		public bool isAlreadyBuyTv;

		public bool isAlreadyBuyWashCloth;

		public bool isAlreadyBuyBingxiang;

		public List<int> workByTwoDifficultList;

		public List<int> NpcReachEightyList;

		public List<int> alreadyCompleteWorkidList;

		public EvaluationNodesOfEachLayer[] EvaluationLayerData;

		public Dictionary<int, float> targetDic;

		[JsonIgnore]
		public byte needPhoneLevel
		{
			get
			{
				// AUTOGEN FrameWork.RankLabelModel.get_needPhoneLevel
			return this._needPhoneLevel;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelModel.set_needPhoneLevel
			AttitudeSystem __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			this._needPhoneLevel = value;
			if (!Cv.Z(value)) {
				pFVar1 = FrameWork.GameManager.Instance;
				__this_00.ChangePhoneLevel(-1);
			}
			return;
				// END-AUTOGEN
			}
		}

		[JsonIgnore]
		public byte needComputer
		{
			get
			{
				// AUTOGEN FrameWork.RankLabelModel.get_needComputer
			return this._needComputer;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelModel.set_needComputer
			AttitudeSystem __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			this._needComputer = value;
			if (!Cv.Z(value)) {
				pFVar1 = FrameWork.GameManager.Instance;
				__this_00.ChangeComputer();
			}
			return;
				// END-AUTOGEN
			}
		}

		[JsonIgnore]
		public byte needClothesLvel
		{
			get
			{
				// AUTOGEN FrameWork.RankLabelModel.get_needClothesLvel
			return this._needClothesLvel;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelModel.set_needClothesLvel
			AttitudeSystem __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			this._needClothesLvel = value;
			if (!Cv.Z(value)) {
				pFVar1 = FrameWork.GameManager.Instance;
				__this_00.ChangeClothesLevel(-1);
			}
			return;
				// END-AUTOGEN
			}
		}

		[JsonIgnore]
		public float needMoneyNum
		{
			get
			{
				// AUTOGEN FrameWork.RankLabelModel.get_needMoneyNum
			return this._needMoneyNum;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelModel.set_needMoneyNum
			AttitudeSystem __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			FrameWork.PlayerManager pFVar2 = default;
			this._needMoneyNum = value;
			pFVar1 = FrameWork.GameManager.Instance;
			pFVar2 = pFVar1.m_PlayerManager;
			if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.GetattitudeSystem, __this_00 != null))) {
				__this_00.ChangeMoney();
			}
			return;
				// END-AUTOGEN
			}
		}

		[JsonIgnore]
		public bool stamina
		{
			get
			{
				return default;
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelModel.set_stamina
			AttitudeSystem __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			if (value != this._stamina) {
				this._stamina = value;
				pFVar1 = FrameWork.GameManager.Instance;
				__this_00.ChangeStamina(-1);
			}
			return;
				// END-AUTOGEN
			}
		}

		[JsonIgnore]
		public bool emotion
		{
			get
			{
				return default;
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelModel.set_emotion
			if (value != this._emotion) {
				this._emotion = value;
			}
			return;
				// END-AUTOGEN
			}
		}

		[JsonIgnore]
		public bool clean
		{
			get
			{
				// AUTOGEN FrameWork.RankLabelModel.get_clean
			return this._clean;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		[JsonIgnore]
		public bool hygine
		{
			get
			{
				// AUTOGEN FrameWork.RankLabelModel.get_hygine
			return this._hygine;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		[JsonIgnore]
		public bool food
		{
			get
			{
				// AUTOGEN FrameWork.RankLabelModel.get_food
			return this._food;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public int MaxworkDifficultLevel
		{
			get
			{
				return default;
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelModel.set_MaxworkDifficultLevel
			this._maxworkDifficultLevel = value;
			return;
				// END-AUTOGEN
			}
		}

		public int MajorWorkDifficultLevel
		{
			get
			{
				// AUTOGEN FrameWork.RankLabelModel.get_MajorWorkDifficultLevel
			return this._majorworkdifficultLevel;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.RankLabelModel.set_MajorWorkDifficultLevel
			this._majorworkdifficultLevel = value;
			return;
				// END-AUTOGEN
			}
		}

		public RankLabelModel()
		{
		}
	}
}
