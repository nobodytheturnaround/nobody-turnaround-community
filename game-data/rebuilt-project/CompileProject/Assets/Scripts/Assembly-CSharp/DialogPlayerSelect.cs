using System;
using System.Collections.Generic;

[Serializable]
public class DialogPlayerSelect
{
	public SelectCondition _selectcondition;

	public PlayerAttribute attribute;

	public string attributeValue;

	public bool isShow;

	public bool isShowCondition;

	public string Content;

	public List<DialogEventModel> DialogEventModels;

	public void EventChangeAction()
	{
	}

	public DialogPlayerSelect()
	{
	}
}
