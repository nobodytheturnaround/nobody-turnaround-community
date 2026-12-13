using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using SmallGame;
using UnityEngine;

public class CardSkillControl : MonoBehaviour
{
	internal struct AIoperation
	{
		public int rank;

		public bool isAtt;

		public int cardID;

		public AIoperation(int _r, bool _a, int _id)
		{ this = default(AIoperation); 
		}

		public override string ToString()
		{
			return null;
		}
	}

	internal struct CardState
	{
		public int cardId;

		public int cardRank;

		public int cardAttack;

		public Dictionary<int, int> rankExpectHP;
	}

	internal class CardUpState
	{
		public int rank;

		public int cardId;

		public bool isLow;

		public int attackRank;

		public int attackNumber;

		public CardUpState()
		{
		}
	}



	internal CardSkillGameManager gameManager;

	internal CardSkillPlayer AI;

	internal CardSkillPlayer player;

	internal int nextPoint;

	internal List<AIoperation> operations;

	public void Init(CardSkillGameManager g, CardSkillPlayer ai, CardSkillPlayer pl)
	{
	}

	public CSCard AILeader(CSCard[] leader)
	{
		return null;
	}

	public void AIRoundStart()
	{
	}

	internal void AddOperations(AIoperation _operation)
	{
	}

	internal void DelOldOperations()
	{
	}

	internal void ActionOperation(AIoperation[] _operations)
	{
	}

	internal float GetDelayTime(AIoperation[] _operations)
	{
		return default;
	}

	internal void OnOperation(AIoperation nowO)
	{
	}

	public HandCard[] AIFirst(CSCard[] cards)
	{
		return null;
	}

	internal void AIHandCard()
	{
	}

	internal void OnRound(int round)
	{
	}

	internal CardState GetCardState(CardSkillCard cardCom)
	{
		return default;
	}

	internal CardState GetCardState(int rank, CSCard card)
	{
		return default;
	}

	internal CardState CardStateUpStar(CardState state, bool isPlayer)
	{
		return default;
	}

	internal int AICardIsUpStar(int rank, int round)
	{
		return default;
	}

	internal CardState[] DelCardStateCard(CardState[] states, int delRank)
	{
		return null;
	}

	internal CardState[] DelUnhitCardStateCard(CardState[] states, int delRank)
	{
		return null;
	}

	internal List<CardState> GetCardState(CardSkillPlayer other)
	{
		return null;
	}

	internal List<CardState> GetAllCardState(CardSkillPlayer other)
	{
		return null;
	}

	internal CardState[] CopyCardStateData(CardState[] states)
	{
		return null;
	}

	internal CardState[] CopyCardStateData(List<CardState> states)
	{
		return null;
	}

	internal List<CardState> CopyCardStateData(CardState[] states, bool isList = false)
	{
		return null;
	}

	internal bool UpCard(int round, CardSkillPlayer person, CardState[] temporaryCs)
	{
		return default;
	}

	internal bool UpCard(int round, CardSkillPlayer person)
	{
		return default;
	}

	internal bool NormalUpCard(int round, CardSkillPlayer person)
	{
		return default;
	}

	internal AIoperation NormalUpCard(List<CSCard> handcards, int[] rankArr)
	{
		return default;
	}

	internal bool OffenseUpCard(int round, CardSkillPlayer person)
	{
		return default;
	}

	internal bool OffenseUpCard(List<CSCard> handcards, int[] rankArr)
	{
		return default;
	}

	internal bool DefensivelyUpCard(int round, CardSkillPlayer person, CardState[] temporaryCs)
	{
		return default;
	}

	internal AIoperation DefensivelyCardUp(List<CSCard> handcards, int[] rankArr)
	{
		return default;
	}

	internal bool NormalAttack(int round, CardState[] temporaryAIcs)
	{
		// AUTOGEN CardSkillControl.NormalAttack
		bool bVar1 = default;
		bVar1 = Cv.B(this.ThreeStarCardAttack(round, temporaryAIcs));
		if (!Cv.B(bVar1)) {
			bVar1 = Cv.B(this.AttMoreThanHPCardAttack(round, temporaryAIcs));
			if (!Cv.B(bVar1)) {
				this.DelOldOperations();
				return false;
			}
		}
		return true;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal bool ThreeStarCardAttack(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool AttMoreThanHPCardAttack(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool UpStarCard(int round, CardSkillPlayer person, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool FiftyPercentDamage(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool TwoStarTwoCard(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool ThreeStarCard(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool HitLeader(int round, CardState[] temporaryAIcs)
	{
		// AUTOGEN CardSkillControl.HitLeader
		bool bVar1 = default;
		this.DelOldOperations();
		bVar1 = Cv.B(this.UpStarHitLeader(round, temporaryAIcs));
		if (!Cv.B(bVar1)) {
			this.DelOldOperations();
			bVar1 = Cv.B(this.CardHitLeader(round, temporaryAIcs));
			if (!Cv.B(bVar1)) {
				this.DelOldOperations();
				return false;
			}
		}
		return true;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal bool UpStarHitLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool CardHitLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool KillCard(int round, CardState[] temporaryPlcs, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool OneCardKillCard(CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool UpStarCardKillCard(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool MoreAttackKillCard(int round, CardState[] temporaryPlcs, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool DefendLeader(int round, CardState[] temporaryPlcs, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal List<CSCard> RemoveCardID(List<CSCard> cards, int cardID)
	{
		return null;
	}

	internal CSCard DefenseUpCard(int rank, List<CSCard> handcards)
	{
		return null;
	}

	internal bool KillLeader(int round, CardState[] temporaryAIcs, bool isAI = true)
	{
		return default;
	}

	internal bool OneCardKillLeader(CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool TwoAttackKillLeader(int round, CardState[] temporaryCs, bool is101 = false)
	{
		return default;
	}

	internal bool ThreeAttackKillLeader(int round, CardState[] temporaryCs, bool is101 = false)
	{
		return default;
	}

	internal bool JudgeOver(CardState[] temporaryCs)
	{
		return default;
	}

	internal CardState MakeAttackCard(CardState personcs)
	{
		return default;
	}

	internal bool MoreCardKillLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool UpStarCardKillLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	internal bool UpCardKillLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	public CardSkillControl()
	{
	}
}
