using System.Collections.Generic;
using SmallGame;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public partial class CardSkillCard : MonoBehaviour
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

	internal int skillCD;

	internal int obf7_1;

	public bool isLeader;

	public List<CSCardBuff> buffs;

	public int rank;

	public bool isAttack;

	public Transform CardPanel;

	[DisplayOnly]
	public CardUI cardpanel;

	internal SmallGamePointerEvent OnEvent;

	internal float enterDelay;

	internal CardSkillGameManager gameManager
	{
		get
		{
			// AUTOGEN CardSkillCard.get_gameManager
			return CardSkillGameManager.SP;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal Image curImg
	{
		get
		{
			// AUTOGEN CardSkillCard.get_curImg
			UnityEngine.UI.Image pUVar1 = default;
			pUVar1 = this.GetComponent<UnityEngine.UI.Image>();
			return pUVar1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal int getBuffHp
	{
		get
		{
			return default;
		}
	}

	internal int getBuffAtt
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

	internal void VenueBuffOn(int cardStar)
	{
	}

	public void SetCard(CSCard card)
	{
	}

	internal void ShowNowCard()
	{
	}

	internal void SetCardUI(CardUI cardui)
	{
	}

	public void ShowBoard(CSCard card)
	{
	}

	public void SetSkillCD()
	{
		// AUTOGEN CardSkillCard.SetSkillCD
		SmallGame.CSCard pSVar1 = default;
		pSVar1 = this.nowcard;
		this.skillCD = pSVar1.skillCD;
		return;
		// END-AUTOGEN
	}

	public bool AllowSkill()
	{
		// AUTOGEN CardSkillCard.AllowSkill
		if (this.nowcard == null) {
			return false;
		}
		return Cv.Z(this.skillCD);
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool AllowPlacement(CSCard card)
	{
		// AUTOGEN CardSkillCard.AllowPlacement
		SmallGame.CSCard pSVar1 = default;
		pSVar1 = this.nowcard;
		if (pSVar1 == null) {
			if (card == null) {
				throw new System.NullReferenceException();
			}
			if (Cv.Z(card.cardType)) {
				if (this.isLeader == false) {
					return false;
				}
			} else
			if (this.isLeader != false) {
				return false;
			}
		} else {
			if (card == null) {
				throw new System.NullReferenceException();
			}
			if ((pSVar1.cardType != card.cardType) || (pSVar1.cardCompose <= this.nowCompose)) {
				return false;
			}
		}
		return true;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool AllowAttackTo()
	{
		return default;
	}

	public void ShowAttackAim()
	{
		// AUTOGEN CardSkillCard.ShowAttackAim
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.CardAim;
		pUVar1.Play("OnAttack");
		return;
		// END-AUTOGEN
	}

	internal void OnEnter(PointerEventData eventData)
	{
	}

	internal void OnExit(PointerEventData eventData)
	{
	}

	internal void OnClick(PointerEventData eventData)
	{
	}

	public void UnderAttack(int attack)
	{
	}

	public void ShowArea(int cnt)
	{
		// AUTOGEN CardSkillCard.ShowArea
		object lVar3 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.UnderAim;
		if (pUVar1 != null) {
			lVar3 = pUVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).GetChild(cnt);
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
						((UnityEngine.GameObject)lVar3).SetActive(true);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowUnderAim()
	{
		// AUTOGEN CardSkillCard.ShowUnderAim
		bool cVar2 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.UnderAim;
		if (pUVar1 != null) {
			cVar2 = Cv.B(pUVar1.enabled);
			if (cVar2) {
				return;
			}
			pUVar1 = this.UnderAim;
			if (pUVar1 != null) {
				pUVar1.enabled = true;
				pUVar1 = this.UnderAim;
				if (pUVar1 != null) {
					pUVar1.Play("");
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void HideAreaAim()
	{
	}

	internal void DelCard()
	{
	}

	public void CardReset()
	{
	}

	public bool AllowAttack()
	{
		// AUTOGEN CardSkillCard.AllowAttack
		int iVar1 = default;
		if (this.nowcard != null) {
			iVar1 = (int)(this.HP);
			if (0 < iVar1) {
				return true;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public CardSkillCard()
	{
	}

	internal void _003CSetCard_003Eb__38_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _SetCard_b__38_0()
	{
		// AUTOGEN CardSkillCard._SetCard_b__38_0
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.curImg;
		pUVar1.enabled = true;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
