using System.Collections.Generic;
using Sirenix.OdinInspector;

public class CallPhoneConf : SerializedScriptableObject
{
	public int Storyid;

	public List<PhoneConf> PhoneConfList;

	public CallPhoneConf()
	{
	}
}
