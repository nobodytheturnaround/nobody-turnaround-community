using System.IO;

namespace SimpleJSON
{
	public class JSONData : JSONNode
	{
		internal string m_Data;

		public override string Value
		{
			get
			{
				// AUTOGEN SimpleJSON.JSONData.get_Value
			return this.m_Data;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public JSONData(string aData)
		{
		}

		public JSONData(float aData)
		{
		}

		public JSONData(double aData)
		{
		}

		public JSONData(bool aData)
		{
		}

		public JSONData(int aData)
		{
		}

		public override string ToString()
		{
			return null;
		}

		public override string ToString(string aPrefix)
		{
			return null;
		}

		public override void Serialize(BinaryWriter aWriter)
		{
		}
	}
}
