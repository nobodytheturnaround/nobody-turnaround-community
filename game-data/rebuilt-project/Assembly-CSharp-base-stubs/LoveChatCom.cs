using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class LoveChatCom : MonoBehaviour
{
	[HideInInspector]
	public int wordID;

	[HideInInspector]
	private int rank;

	[HideInInspector]
	public bool isClick;

	private LoveChatGameManager gameManager;

	public SmallGamePointerEvent onEvent;

	[SerializeField]
	private Text wordText;

	[SerializeField]
	private Transform diWordTrans;

	[SerializeField]
	private Transform fondnessWord;

	[SerializeField]
	private Transform hateWord;

	[SerializeField]
	private Transform NofeelingWord;

	[SerializeField]
	private TriggerTips ttcom;

	[SerializeField]
	private TriggerTips tt_com;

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
