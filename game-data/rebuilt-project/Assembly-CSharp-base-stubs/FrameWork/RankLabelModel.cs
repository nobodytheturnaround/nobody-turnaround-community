using System;
using System.Collections.Generic;
using Newtonsoft.Json;

namespace FrameWork
{
	[Serializable]
	public class RankLabelModel
	{
		private byte _needPhoneLevel;

		private byte _needComputer;

		private byte _needClothesLvel;

		private float _needMoneyNum;

		private bool _stamina;

		private bool _emotion;

		private bool _clean;

		private bool _hygine;

		private bool _food;

		[JsonIgnore]
		public byte needhouseLevel;

		private int _maxworkDifficultLevel;

		private int _majorworkdifficultLevel;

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
				return default;
			}
			set
			{
			}
		}

		[JsonIgnore]
		public byte needComputer
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		[JsonIgnore]
		public byte needClothesLvel
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		[JsonIgnore]
		public float needMoneyNum
		{
			get
			{
				return default;
			}
			set
			{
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
			}
		}

		[JsonIgnore]
		public bool clean
		{
			get
			{
				return default;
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
				return default;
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
				return default;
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
			}
		}

		public int MajorWorkDifficultLevel
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public RankLabelModel()
		{
		}
	}
}
