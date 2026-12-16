using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening.Core;
using FrameWork;
using UnityEngine;

public class GameLast : BasePanel
{






	public GameObject before;

	public GameObject after;

	public GameObject words;

	public GameObject exitbtn;

	internal AudioSource _aduioSource;

	internal List<int> _positiveList;

	internal List<int> _negaList;

	internal int _positiveMaxNum;

	internal int _negaMaxNum;

	public override void OnInit()
	{
	}

	internal void InitWordContent(string typeString, List<int> selectWordList)
	{
	}

	internal void CheckExit()
	{
		// AUTOGEN GameLast.CheckExit
		bool bVar6 = default;
		bool bVar7 = default;
		int iVar1 = default;
		System.Collections.Generic.List<int> pSVar2 = default;
		UnityEngine.GameObject pUVar3 = default;
		bVar7 = Cv.B(false);
		iVar1 = (int)(this._negaMaxNum);
		pSVar2 = this._negaList;
		if (iVar1 < 2) {
			if (pSVar2 == null) {
				throw new System.NullReferenceException();
			}
			bVar6 = Cv.B(pSVar2.Count == iVar1);
		} else {
			if (pSVar2 == null) {
				throw new System.NullReferenceException();
			}
			bVar6 = Cv.B((long)pSVar2.Count == 2);
		}
		iVar1 = (int)(this._positiveMaxNum);
		if (iVar1 < 2) {
			if (bVar6) {
				pSVar2 = this._positiveList;
				if (pSVar2 == null) {
					throw new System.NullReferenceException();
				}
				bVar7 = Cv.B(pSVar2.Count == iVar1);
			}
		} else
		if (bVar6) {
			pSVar2 = this._positiveList;
			if (pSVar2 == null) {
				throw new System.NullReferenceException();
			}
			bVar7 = Cv.B((long)pSVar2.Count == 2);
		}
		pUVar3 = this.exitbtn;
		if (pUVar3 != null) {
			pUVar3.SetActive(Cv.B(bVar7));
			return;
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN GameLast.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xb5);
		return;
		// END-AUTOGEN
	}

	public GameLast()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
