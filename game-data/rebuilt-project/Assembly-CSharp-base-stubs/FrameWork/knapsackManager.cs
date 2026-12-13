using System;
using System.Collections.Generic;

namespace FrameWork
{
	public class knapsackManager : BaseManager
	{
		[Serializable]
		public class ItemInfo
		{
			public float weight;

			public float num;

			public ItemGoodsConfig config;

			public ItemInfo()
			{
			}
		}

		[Serializable]
		public class StallItemInfo
		{
			public float weight;

			public float num;

			public ItemStallConfig config;

			public StallItemInfo()
			{
			}
		}

		public class GarbageInfo
		{
			private float _weight;

			public float num;

			public ItemGarbageConfig config;

			public float weight
			{
				get
				{
					return default;
				}
				set
				{
				}
			}

			public GarbageInfo()
			{
			}
		}


		private float _curwight;

		public List<StallItemInfo> holdItemList;

		public List<GarbageInfo> holdItemGarbageList;

		public float CurMaxLoadBeading
		{
			get
			{
				return default;
			}
		}

		public float CurWight
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public void RemoveGarbage(int itemid, float itemnum)
		{
		}

		public void RemoveItem(int itemid, float itemnum)
		{
		}

		public bool AddGarbage(ItemGarbageConfig item, float itemnum, float itemweight)
		{
			return default;
		}

		public bool AddItem(ItemStallConfig item, float itemnum, float itemweight)
		{
			return default;
		}

		public StallItemInfo GetItemInfo(int itemid)
		{
			return null;
		}

		public GarbageInfo GetGarbageInfo(int itemid)
		{
			return null;
		}

		public void InitKanpsackData()
		{
		}

		public void Release()
		{
		}

		protected override void OnInitialize()
		{
		}

		protected override void OnDispose()
		{
		}

		public knapsackManager()
		{
		}
	}
}
