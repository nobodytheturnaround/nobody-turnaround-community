using System.Collections.Generic;
using SmallGame;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class CardSkillCard : MonoBehaviour
{

	public Animator CardAim;

	public Animator UnderAim;

	public bool Player;

	[HideInInspector]
	public int nowCompose;

	[DisplayOnly]
	public CSCard nowcard;

	[DisplayOnly]
	public bool useBuff;

	private int skillCD;

	private int obf7_1;

	public bool isLeader;

	public List<CSCardBuff> buffs;

	public int rank;

	public bool isAttack;

	public Transform CardPanel;

	[DisplayOnly]
	public CardUI cardpanel;

	private SmallGamePointerEvent OnEvent;

	private float enterDelay;

	private CardSkillGameManager gameManager
	{
		get
		{
			return null;
		}
	}

	private Image curImg
	{
		get
		{
			return null;
		}
	}

	public int HP
	{
		get
		{
			return default;
		}
	}

	public int allHP
	{
		get
		{
			return default;
		}
	}

	public int Attack
	{
		get
		{
			return default;
		}
	}

	public int SkillPR
	{
		get
		{
			return default;
		}
	}

	private int getBuffHp
	{
		get
		{
			return default;
		}
	}

	private int getBuffAtt
	{
		get
		{
			return default;
		}
	}

	public void Init(bool isPlayer)
	{
	}

	public void ResetCard()
	{
	}

	public void UnderBuff(int _rank, int _skillid, int _hp, int _att, int pr)
	{
	}

	public void ResetBuff(int skillid, int _hp, int _att, int pr)
	{
	}

	public bool AllowAddBuff(int _rank, int _skillid)
	{
		return default;
	}

	public void DelBuff(int _rank, int _skillID)
	{
	}

	private void VenueBuffOn(int cardStar)
	{
	}

	public void SetCard(CSCard card)
	{
	}

	private void ShowNowCard()
	{
	}

	private void SetCardUI(CardUI cardui)
	{
	}

	public void ShowBoard(CSCard card)
	{
	}

	public void SetSkillCD()
	{
	}

	public bool AllowSkill()
	{
		return default;
	}

	public bool AllowPlacement(CSCard card)
	{
		return default;
	}

	public bool AllowAttackTo()
	{
		return default;
	}

	public void ShowAttackAim()
	{
	}

	private void OnEnter(PointerEventData eventData)
	{
	}

	private void OnExit(PointerEventData eventData)
	{
	}

	private void OnClick(PointerEventData eventData)
	{
	}

	public void UnderAttack(int attack)
	{
	}

	public void ShowArea(int cnt)
	{
	}

	public void ShowUnderAim()
	{
	}

	public void HideAreaAim()
	{
	}

	private void DelCard()
	{
	}

	public void CardReset()
	{
	}

	public bool AllowAttack()
	{
		return default;
	}

	public CardSkillCard()
	{
	}

	private void _003CSetCard_003Eb__38_0()
	{
	}
}
