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

	private Image[] diceImgs;

	public Sprite normalSprite;

	public Transform diceShield;

	public Transform TipsShield;

	public Text TipsShieldText;

	public Image hpImg;

	public Image subhpImg;

	private Color color;

	private Color grayColor;

	private ShakeDiceGameManager gameManager;

	private Animator[] diceAims;

	private UnityAction onAction;

	private float startTime;

	private float targetTime;

	private bool isShowHpAim;

	private float nowtime;

	private float lighttime;

	private bool isAimSave;

	private bool isSave;

	public void SetGameManager(ShakeDiceGameManager sp)
	{
	}

	public void ShowTipsPanel(string word)
	{
	}

	public void HideTipsPanel()
	{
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

	private void Update()
	{
	}

	private void Loading()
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

	private void ChangeDiceColor(Color light, Color dark, bool[] isLight)
	{
	}

	public void ChangeDiceColor(Color m_color)
	{
	}

	public DiceComUI()
	{
	}
}
