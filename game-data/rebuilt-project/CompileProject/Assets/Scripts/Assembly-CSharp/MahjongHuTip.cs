using System.Collections.Generic;
using Mahjong;
using ScrollView;
using UnityEngine;

public class MahjongHuTip : MonoBehaviour
{
	public SiChuanMahjongPanel siChuanMahjongPanel;

	public LoopScrollView loopScrollView;

	public Transform preItem;

	public Transform content;

	internal List<HuCard> _list;

	internal List<GameObject> _cardGoList;

	internal void Start()
	{
	}

	public void Show(List<HuCard> list)
	{
		// AUTOGEN MahjongHuTip.Show
		this._list = list;
		this.SetContent();
		return;
		// END-AUTOGEN
	}

	internal void SetContent()
	{
	}

	internal void ItemUpdate(GameObject go, int index)
	{
	}

	public MahjongHuTip()
	{
	}
}
