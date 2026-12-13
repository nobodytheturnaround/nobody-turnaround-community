using System;
using System.Collections.Generic;

[Serializable]
public class PhoneConf
{
	public int Days;

	public string AcceptTask;

	public string Beizhu;

	public bool moring;

	public bool night;

	public int PreEnterUi;

	public int isHouNightSettment;

	public CallPhoneUIType callUIType;

	public List<PhoneSelect> selectsconditionlist;

	public NPCConf npcConfig;

	public PhoneConf()
	{
	}
}
