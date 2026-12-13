using System;
using System.Collections.Generic;

namespace SmallGame
{
	[Serializable]
	public class HandCardRange
	{
		public List<CSCard> highsCard;

		public List<CSCard> lowsCard;

		public HandCardRange()
		{
		}
	}
}
