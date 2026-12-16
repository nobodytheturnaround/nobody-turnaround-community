using SmallGame;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class DiceComUI : MonoBehaviour
{
	public bool isPlayer;

	public Transform diceTrans;

	public Text m_name;

	public Transform diceImgTrans;

	internal Image[] diceImgs;

	public Sprite normalSprite;

	public Transform diceShield;

	public Transform TipsShield;

	public Text TipsShieldText;

	public Image hpImg;

	public Image subhpImg;

	internal Color color;

	internal Color grayColor;

	internal ShakeDiceGameManager gameManager;

	internal Animator[] diceAims;

	internal UnityAction onAction;

	internal float startTime;

	internal float targetTime;

	internal bool isShowHpAim;

	internal float nowtime;

	internal float lighttime;

	internal bool isAimSave;

	internal bool isSave;

	public void SetGameManager(ShakeDiceGameManager sp)
	{
	}

	public void ShowTipsPanel(string word)
	{
		// AUTOGEN DiceComUI.ShowTipsPanel
		bool cVar3 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.UI.Text pUVar2 = default;
		pUVar1 = this.TipsShield;
		if (pUVar1 != null) {
			lVar4 = pUVar1.GetComponent<UnityEngine.Animator>();
			cVar3 = Cv.B((((UnityEngine.Animator)lVar4) != null));
			if (cVar3) {
				if (Cv.Z(((UnityEngine.Animator)lVar4))) {
					throw new System.NullReferenceException();
				}
				((UnityEngine.Animator)lVar4).Play("");
			}
			pUVar1 = this.TipsShield;
			if (pUVar1 != null) {
				lVar4 = pUVar1.gameObject;
				if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
					((UnityEngine.GameObject)lVar4).SetActive(true);
					pUVar2 = this.TipsShieldText;
					if (pUVar2 != null) {
						pUVar2.text = word;
						return;
					}
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void HideTipsPanel()
	{
		// AUTOGEN DiceComUI.HideTipsPanel
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.TipsShield;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void HideDiceShield(bool isShow)
	{
	}

	public void ShowHp(float last, float now, UnityAction action)
	{
	}

	public void ResetHP()
	{
	}

	internal void Update()
	{
		// AUTOGEN DiceComUI.Update
		if (this.isShowHpAim == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void ShowAnimator()
	{
	}

	public void StopAnimator()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public void HideDice()
	{
	}

	public void ShowDice(Dice[] dices)
	{
	}

	public void ShowDice(Dice[] dices, bool[] isLight)
	{
	}

	internal void ChangeDiceColor(Color light, Color dark, bool[] isLight)
	{
	}

	public void ChangeDiceColor(Color m_color)
	{
	}

	public DiceComUI()
	{
	}
}
