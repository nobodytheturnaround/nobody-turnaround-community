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
