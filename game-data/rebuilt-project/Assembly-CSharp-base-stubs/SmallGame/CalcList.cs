
namespace SmallGame
{
	public struct CalcList
	{
		public string goodSid;

		public int goodsBuy;

		public int goodsSell;

		public int goodsLibrary;

		public float goodsPrice;

		public float goodsCost;

		public float cumulativeSales;

		public float goodsProfit;

		public CalcList(string name, int _sum, int _sub, float _price, float _cost)
		{ this = default(CalcList); 
		}

		public override string ToString()
		{
			return null;
		}
	}
}
