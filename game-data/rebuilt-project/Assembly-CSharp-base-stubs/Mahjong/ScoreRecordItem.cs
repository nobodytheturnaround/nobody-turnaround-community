using System.Collections.Generic;

namespace Mahjong
{
	public class ScoreRecordItem
	{
		public Character character;

		public List<Character> targetCharacters;

		public ScoreRecordType recordType;

		public int odd;

		public ResultType huType;

		public ScoreRecordItem(Character character, ScoreRecordType recordType, int odd)
		{
		}
	}
}
