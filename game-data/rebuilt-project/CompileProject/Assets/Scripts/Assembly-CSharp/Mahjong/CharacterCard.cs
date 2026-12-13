using System.Runtime.InteropServices;

namespace Mahjong
{
	public class CharacterCard
	{
		public Character character;

		public Card card;

		public CharacterCard gang;

		public CharacterCard(Character character, Card card, CharacterCard gang = default)
		{
		}

		public override string ToString()
		{
			return null;
		}
	}
}
