using System;
using System.Collections.Generic;
using UnityEngine;

[Serializable]
public class DialogModel
{
	public string NPCname;

	public Sprite NPCHead;

	public string NPCContent;

	public ContentType contentType;

	public AudioClip contentClip;

	public bool isLoopSound;

	public bool isShowAudioAuthor;

	public string AudioAuthor;

	public string TextureName;

	public bool isContainEngSprite;

	public bool isDiBan;

	public List<DialogEventModel> DialogEventModels;

	public List<DialogPlayerSelect> DialogPlayerSelects;

	public void EventChangeAction()
	{
	}

	public DialogModel()
	{
	}
}
