using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using SmallGame;
using UnityEngine;

public class CardSkillControl : MonoBehaviour
{
	private struct AIoperation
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

	private struct CardState
	{
		public int cardId;

		public int cardRank;

		public int cardAttack;

		public Dictionary<int, int> rankExpectHP;
	}

	private class CardUpState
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



	private CardSkillGameManager gameManager;

	private CardSkillPlayer AI;

	private CardSkillPlayer player;

	private int nextPoint;

	private List<AIoperation> operations;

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

	private void AddOperations(AIoperation _operation)
	{
	}

	private void DelOldOperations()
	{
	}

	private void ActionOperation(AIoperation[] _operations)
	{
	}

	private float GetDelayTime(AIoperation[] _operations)
	{
		return default;
	}

	private void OnOperation(AIoperation nowO)
	{
	}

	public HandCard[] AIFirst(CSCard[] cards)
	{
		return null;
	}

	private void AIHandCard()
	{
	}

	private void OnRound(int round)
	{
	}

	private CardState GetCardState(CardSkillCard cardCom)
	{
		return default;
	}

	private CardState GetCardState(int rank, CSCard card)
	{
		return default;
	}

	private CardState CardStateUpStar(CardState state, bool isPlayer)
	{
		return default;
	}

	private int AICardIsUpStar(int rank, int round)
	{
		return default;
	}

	private CardState[] DelCardStateCard(CardState[] states, int delRank)
	{
		return null;
	}

	private CardState[] DelUnhitCardStateCard(CardState[] states, int delRank)
	{
		return null;
	}

	private List<CardState> GetCardState(CardSkillPlayer other)
	{
		return null;
	}

	private List<CardState> GetAllCardState(CardSkillPlayer other)
	{
		return null;
	}

	private CardState[] CopyCardStateData(CardState[] states)
	{
		return null;
	}

	private CardState[] CopyCardStateData(List<CardState> states)
	{
		return null;
	}

	private List<CardState> CopyCardStateData(CardState[] states, bool isList = false)
	{
		return null;
	}

	private bool UpCard(int round, CardSkillPlayer person, CardState[] temporaryCs)
	{
		return default;
	}

	private bool UpCard(int round, CardSkillPlayer person)
	{
		return default;
	}

	private bool NormalUpCard(int round, CardSkillPlayer person)
	{
		return default;
	}

	private AIoperation NormalUpCard(List<CSCard> handcards, int[] rankArr)
	{
		return default;
	}

	private bool OffenseUpCard(int round, CardSkillPlayer person)
	{
		return default;
	}

	private bool OffenseUpCard(List<CSCard> handcards, int[] rankArr)
	{
		return default;
	}

	private bool DefensivelyUpCard(int round, CardSkillPlayer person, CardState[] temporaryCs)
	{
		return default;
	}

	private AIoperation DefensivelyCardUp(List<CSCard> handcards, int[] rankArr)
	{
		return default;
	}

	private bool NormalAttack(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool ThreeStarCardAttack(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool AttMoreThanHPCardAttack(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool UpStarCard(int round, CardSkillPlayer person, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool FiftyPercentDamage(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool TwoStarTwoCard(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool ThreeStarCard(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool HitLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool UpStarHitLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool CardHitLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool KillCard(int round, CardState[] temporaryPlcs, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool OneCardKillCard(CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool UpStarCardKillCard(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool MoreAttackKillCard(int round, CardState[] temporaryPlcs, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool DefendLeader(int round, CardState[] temporaryPlcs, CardState[] temporaryAIcs)
	{
		return default;
	}

	private List<CSCard> RemoveCardID(List<CSCard> cards, int cardID)
	{
		return null;
	}

	private CSCard DefenseUpCard(int rank, List<CSCard> handcards)
	{
		return null;
	}

	private bool KillLeader(int round, CardState[] temporaryAIcs, bool isAI = true)
	{
		return default;
	}

	private bool OneCardKillLeader(CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool TwoAttackKillLeader(int round, CardState[] temporaryCs, bool is101 = false)
	{
		return default;
	}

	private bool ThreeAttackKillLeader(int round, CardState[] temporaryCs, bool is101 = false)
	{
		return default;
	}

	private bool JudgeOver(CardState[] temporaryCs)
	{
		return default;
	}

	private CardState MakeAttackCard(CardState personcs)
	{
		return default;
	}

	private bool MoreCardKillLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool UpStarCardKillLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	private bool UpCardKillLeader(int round, CardState[] temporaryAIcs)
	{
		return default;
	}

	public CardSkillControl()
	{
	}
}
