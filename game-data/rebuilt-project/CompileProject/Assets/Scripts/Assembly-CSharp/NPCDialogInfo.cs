using System;
using System.Collections.Generic;

[Serializable]
public class NPCDialogInfo
{
	public DialogConf dialog;

	public DialogTriggerType DialogTrigger;

	public List<BirthConInfo> birthconditionlist;

	public NPCDialogInfo()
	{
	}
}
