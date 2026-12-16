using System.Collections.Generic;
using SmallGame;
using UnityEngine;

public class CardSkillPlayer
{
	public int maxRoundPoint;

	internal int point;

	public string name;

	public Dictionary<int, CardSkillCard> cards;

	public int[] odds;

	public bool useBuff;

	public int[] place;

	public List<CSCard> handCards;

	public CSCard nowCard;

	public bool IsPlayer;

	public int HP
	{
		get
		{
			return default;
		}
	}

	public int curRoundPoint
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN CardSkillPlayer.set_curRoundPoint
			CardSkillGameManager pCVar1 = default;
			int point = default;
			point = (int)(this.point);
			if (point != value) {
				this.point = value;
				point = (int)(value);
			}
			if (this.IsPlayer != false) {
				pCVar1 = CardSkillGameManager.SP;
				if (pCVar1 == null) {
					throw new System.NullReferenceException();
				}
				pCVar1.ChangePoint(point);
				if ((this.IsPlayer != false) && (Cv.Z(this.point))) {
					pCVar1 = CardSkillGameManager.SP;
					if (pCVar1 == null) {
						throw new System.NullReferenceException();
					}
					pCVar1.SetNextBtn(Cv.B(false));
				}
			}
			return;
			// END-AUTOGEN
		}
	}

	public int RandomRank
	{
		get
		{
			return default;
		}
	}

	public int RandomRankHigh
	{
		get
		{
			return default;
		}
	}

	public int RandomRankLow
	{
		get
		{
			return default;
		}
	}

	public int BoardCardNumber
	{
		get
		{
			return default;
		}
	}

	public bool HaveLeaderBuff(int _buffID)
	{
		return default;
	}

	public void ReserPlayer()
	{
	}

	public bool AllowIntoBattle()
	{
		return default;
	}

	public bool AllowIntoAttack()
	{
		return default;
	}

	public void DelBuff(int rank, int cardID)
	{
	}

	public CardSkillCard GetCard(int key)
	{
		return null;
	}

	public void DelHandCards(int cardID)
	{
	}

	public int GetHandCardIndex(int cardID)
	{
		return default;
	}

	public void HandToBoard(int rank, int cnt)
	{
	}

	public void HandToBoard(int rank, CSCard card)
	{
	}

	public void AddHandCards(CSCard card)
	{
		// AUTOGEN CardSkillPlayer.AddHandCards
		System.Collections.Generic.List<CSCard> pSVar1 = default;
		pSVar1 = this.handCards;
		pSVar1.Add(card);
		return;
		// END-AUTOGEN
	}

	public void SetLeaderCard(int rank, CSCard card)
	{
	}

	public void ShowUnderAreaAim(int[] skillArr, int[] attackArr)
	{
	}

	public void StopUnderAreaAim()
	{
	}

	public void UnderHit(int[] cardIDs, int other)
	{
		// AUTOGEN CardSkillPlayer.UnderHit
		this.UnderAttack(cardIDs, other);
		return;
		// END-AUTOGEN
	}

	public void UnderBuff(int[] cardIds, List<CardBuff> buffs)
	{
	}

	public void UnderAttack(int[] cardIDs, int attack)
	{
	}

	public void UnderAttack(int cardID, int attack)
	{
	}

	public void UnderBuff(int[] cardIDs, int ranks, int skillID, int hp = 0, int att = 0, int pr = 0)
	{
	}

	public void UnderBuff(int cardID, int rank, int skillID, int hp, int att, int pr)
	{
	}

	public int[] GetHorizontal(int rank)
	{
		return null;
	}

	public int[] GetVertical(int rank)
	{
		return null;
	}

	public int[] GetTwoXTwo(int rank)
	{
		return null;
	}

	internal int getRank(int i)
	{
		return default;
	}

	internal int getPlacePos(int rank)
	{
		return default;
	}

	public int GetRank(int start, int end)
	{
		return default;
	}

	public int GetAttackRank(int start, int end)
	{
		return default;
	}

	public CardSkillPlayer(Transform transfrom, bool isPlayer)
	{
	}

	public void ResetAttack()
	{
	}

	public void ResetCard()
	{
	}
}
