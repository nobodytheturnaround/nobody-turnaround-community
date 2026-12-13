using System;
using UnityEngine;
using UnityEngine.UI;

namespace SmallGame
{
	[Serializable]
	public class CardUI
	{
		public Transform trans;

		public Image backImg;

		public Image cardImg;

		public Transform starsTrans;

		public Text name;

		public Text attackNum;

		public Image attackImg;

		public Text hp;

		public Image hpImg;

		public Text attackRange;

		public Text rank;

		public Image prompt;

		public Text promptText;

		public Text skillName;

		public Text skillInfo;

		public Text attackName;

		public Text attackInfo;

		public CardUI()
		{
		}
	}
}
