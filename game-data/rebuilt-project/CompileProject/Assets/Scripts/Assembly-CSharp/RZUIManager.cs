using UnityEngine;
using UnityEngine.UI;

public partial class RZUIManager : MonoBehaviour
{
	internal static RZUIManager Instance__BackingField;

	public Text tipUIText;

	public Image tipUIImage;

	public Transform TipTextTrans;

	public Transform zdTrans;

	public RZGameManager gameManager;

	internal readonly int PerTime;

	[HideInInspector]
	public int number;

	[HideInInspector]
	public bool isAll;

	[HideInInspector]
	public int chessCnt;

	internal bool ESC;

	public static RZUIManager Instance
	{
		get
		{
			return null;
		}
		private set
		{
		}
	}

	public void ShowZD()
	{
		// AUTOGEN RZUIManager.ShowZD
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.zdTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void HideZD()
	{
		// AUTOGEN RZUIManager.HideZD
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.zdTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Init(bool isShow, int _number)
	{
	}

	internal void Awake()
	{
	}

	public void ShowTip(string str)
	{
	}

	public void ShowImgToRad()
	{
	}

	public void ShowImgToBlack()
	{
	}

	public void ShowImgToNull()
	{
		// AUTOGEN RZUIManager.ShowImgToNull
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.tipUIImage;
		if (pUVar1 != null) {
			pUVar1.sprite = default;
			pUVar1 = this.tipUIImage;
			if (pUVar1 != null) {
				pUVar1.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowImgToStart()
	{
		// AUTOGEN RZUIManager.ShowImgToStart
		RZGameManager pRVar2 = default;
		UnityEngine.UI.Image pUVar1 = default;
		UnityEngine.GameObject pUVar3 = default;
		this.ShowImgToRad();
		pUVar1 = this.tipUIImage;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pRVar2 = this.gameManager;
			if ((pRVar2 != null) && (Comma.Seq(pUVar3 = pRVar2.EndTipPlane, pUVar3 != null))) {
				pUVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ReturnThis()
	{
	}

	internal void SetChessState(int cnt)
	{
	}

	internal void SetAllChessVictory()
	{
	}

	internal void obf6_1()
	{
	}

	internal void LoseTip()
	{
	}

	public void GameWin()
	{
	}

	internal void Number12Over()
	{
	}

	internal void Number34Over()
	{
	}

	public void GameLose()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZUIManager.Update
		bool cVar1 = default;
		if (this.ESC == false) {
			cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x1b));
			if (cVar1) {
				this.ReturnThis();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	public RZUIManager()
	{
	}

	internal void _003CReturnThis_003Eb__23_0()
	{
	}

	internal void _003CReturnThis_003Eb__23_1()
	{
	}

	internal void _003CGameWin_003Eb__28_0()
	{
	}

	internal void _003CGameWin_003Eb__28_1()
	{
	}

	internal void _003CGameLose_003Eb__31_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ReturnThis_b__23_0()
	{
	}

	internal void _ReturnThis_b__23_1()
	{
	}

	internal void _GameWin_b__28_0()
	{
		// AUTOGEN RZUIManager._GameWin_b__28_0
		this.Number12Over();
		return;
		// END-AUTOGEN
	}

	internal void _GameWin_b__28_1()
	{
		// AUTOGEN RZUIManager._GameWin_b__28_1
		this.Number34Over();
		return;
		// END-AUTOGEN
	}

	internal void _GameLose_b__31_0()
	{
	}

	// LAMBDAGEN-END

}
