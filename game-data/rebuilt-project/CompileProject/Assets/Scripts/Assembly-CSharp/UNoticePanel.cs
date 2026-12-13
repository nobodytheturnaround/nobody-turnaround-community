using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class UNoticePanel : MonoBehaviour
{

	public Image iconim;

	public Text numText;

	public InputField input;

	public Button reduceBtn;

	public Button addBtn;

	public Button maxBtn;

	public Button confirmBtn;

	public Button cancelBtn;

	internal int _curnum;

	internal int maxnum;

	internal UnityAction<int> confirmAction;

	internal int curnum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void OnInit(ItemDiscardingPanel discardingPanel)
	{
	}

	public void ShowPanel(Sprite _s, int _maxnum, UnityAction<int> _action)
	{
	}

	public void HidePanel()
	{
	}

	public UNoticePanel()
	{
	}
}
