using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public partial class LyricPanel : MonoBehaviour
{

	public Text LyTxt;

	public Text authorTxt;

	internal AudioSource source;

	internal bool isShow;

	internal int type;

	internal List<LyricConfig1> luconfigs;

	internal float temptime;

	internal void Start()
	{
	}

	internal void OnEnable()
	{
		// AUTOGEN LyricPanel.OnEnable
		bool cVar4 = default;
		UnityEngine.GameObject lVar6 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		UnityEngine.UI.Text pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		cVar4 = Cv.B((pFVar1 == null));
		if (cVar4) {
			return;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			if ((long)pFVar2._curmaptype == 1) {
				return;
			}
			pUVar3 = this.LyTxt;
			if (pUVar3 != null) {
				pUVar3.text = "";
				pUVar3 = this.authorTxt;
				if (pUVar3 != null) {
					lVar6 = pUVar3.gameObject;
					if (lVar6 != null) {
						lVar6.SetActive(false);
						this.isShow = false;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void UpdateLyricContent(params object[] pars)
	{
	}

	internal int GetlyricIndex(float cliptime)
	{
		return default;
	}

	internal void OnDestroy()
	{
	}

	internal void Update()
	{
	}

	public LyricPanel()
	{
	}

	internal void _003CUpdate_003Eb__12_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Update_b__12_0()
	{
		// AUTOGEN LyricPanel._Update_b__12_0
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.LyTxt;
		pUVar1.text = "";
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
