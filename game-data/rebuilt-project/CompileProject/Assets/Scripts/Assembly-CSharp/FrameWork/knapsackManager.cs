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
			internal float _weight;

			public float num;

			public ItemGarbageConfig config;

			public float weight
			{
				get
				{
					// AUTOGEN FrameWork.knapsackManager.GarbageInfo.get_weight
			return this._weight;
						throw new System.InvalidOperationException();
					// END-AUTOGEN
				}
				set
				{
					// AUTOGEN FrameWork.knapsackManager.GarbageInfo.set_weight
			float fVar1 = default;
			this._weight = value;
			fVar1 = (float)(Tools.FloatToN2(value));
			this._weight = fVar1;
			return;
					// END-AUTOGEN
				}
			}

			public GarbageInfo()
			{
			}
		}


		internal float _curwight;

		public List<StallItemInfo> holdItemList;

		public List<GarbageInfo> holdItemGarbageList;

		public float CurMaxLoadBeading
		{
			get
			{
				// AUTOGEN FrameWork.knapsackManager.get_CurMaxLoadBeading
			PlayerDataSystem __this_00 = default;
			int iVar3 = default;
			int iVar4 = default;
			FrameWork.GameManager pFVar1 = default;
			FrameWork.PlayerManager pFVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
				iVar3 = (int)(pFVar2.physiqueLevel);
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 != null) && ((Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null && (Comma.Seq(__this_00 = pFVar2.GetPlayerDataSystem, __this_00 != null)))))) {
					iVar4 = (int)(__this_00.GetAbilityValue(0x3f4));
					return ((float)(iVar4 * 5)) + ((float)((iVar3 + 2) * 5));
				}
			}
					throw new System.InvalidOperationException();
				// END-AUTOGEN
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
