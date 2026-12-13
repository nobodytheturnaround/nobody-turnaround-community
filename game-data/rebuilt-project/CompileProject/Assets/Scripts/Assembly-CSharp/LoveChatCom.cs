using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class LoveChatCom : MonoBehaviour
{
	[HideInInspector]
	public int wordID;

	[HideInInspector]
	internal int rank;

	[HideInInspector]
	public bool isClick;

	internal LoveChatGameManager gameManager;

	public SmallGamePointerEvent onEvent;

	[SerializeField]
	internal Text wordText;

	[SerializeField]
	internal Transform diWordTrans;

	[SerializeField]
	internal Transform fondnessWord;

	[SerializeField]
	internal Transform hateWord;

	[SerializeField]
	internal Transform NofeelingWord;

	[SerializeField]
	internal TriggerTips ttcom;

	[SerializeField]
	internal TriggerTips tt_com;

	public void Init(LoveChatGameManager _sp, int _id, int _rank, string word, GameObject _obj, Text _t)
	{
	}

	public void OnClick(PointerEventData eventData = default)
	{
	}

	public void ShowComplete(int cnt)
	{
	}

	public void ShowArrow(float angle)
	{
	}

	public LoveChatCom()
	{
	}
}
