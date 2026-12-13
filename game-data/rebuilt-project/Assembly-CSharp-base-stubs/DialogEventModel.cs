using System;
using FrameWork;

[Serializable]
public class DialogEventModel
{
	public DialogEventEnum DialogEvent;

	public AnimType currentanimtype;

	public TriggerEventType currentType;

	public TriggerUIPanelName panelName;

	public PlayerAttribute playerattributes;

	public DebuffEnum debuff;

	public string Args;

	public DialogConf conf;

	public DialogConf[] confArray;

	public NPCConf npcconf;

	public DialogEventModel()
	{
	}
}
