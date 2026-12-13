
namespace SmallGame
{
	public class CSCard
	{
		public int ID;

		public int cardID;

		public int cardRange;

		public int cardRangMin;

		public string cardIcon;

		public string cardName;

		public int cardType;

		public int cardPool;

		public int cardRank;

		public int cardHP;

		public int cardATK;

		public int cardAttack;

		public int cardSkill;

		public int cardSkillPR;

		public int temporaryPR;

		public int cardCompose;

		public string attackName;

		public int attackLv;

		public int attackEffect;

		public int attackAim;

		public int akDMGRank;

		public int akDMGNum;

		public int skDMGRank;

		public int skDMGNum;

		public int attackCD;

		public string skillName;

		public int skillLv;

		public int skillEffect;

		public int skillAim;

		public int skillCD;

		public string skillInfo;

		public string attackInfo;

		public bool isAttack;

		public virtual bool Equals(CSCard _card)
		{
			// AUTOGEN SmallGame.CSCard.Equals
		return _card.cardID == this.cardID;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public CSCard()
		{
		}
	}
}
