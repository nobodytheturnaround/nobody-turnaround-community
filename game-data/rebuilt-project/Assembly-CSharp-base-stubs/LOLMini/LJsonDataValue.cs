
namespace LOLMini
{
	public class LJsonDataValue : LJsonValue
	{
		internal LJsonValueType type;

		internal object value;

		public override LJsonValueType Type
		{
			get
			{
				return default;
			}
		}

		internal override object Value
		{
			get
			{
				return null;
			}
		}

		public LJsonDataValue(LJsonValueType type, object val)
		{
		}

		public LJsonDataValue(bool val)
		{
		}

		public LJsonDataValue(int val)
		{
		}

		public LJsonDataValue(uint val)
		{
		}

		public LJsonDataValue(long val)
		{
		}

		public LJsonDataValue(ulong val)
		{
		}

		public LJsonDataValue(float val)
		{
		}

		public LJsonDataValue(double val)
		{
		}

		public LJsonDataValue(string val)
		{
		}

		public LJsonDataValue(byte[] val)
		{
		}
	}
}
