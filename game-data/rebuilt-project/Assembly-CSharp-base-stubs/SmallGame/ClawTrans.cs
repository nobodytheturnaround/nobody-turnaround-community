using System;
using UnityEngine;

namespace SmallGame
{
	[Serializable]
	public class ClawTrans
	{
		public string name;

		public Vector3 Position;

		public Vector3 localEulerAngles;

		public ClawTrans(string _name, Vector3 localpos, Vector3 localEuler)
		{
		}

		public void ChangePos(Vector3 localpos, Vector3 localEuler)
		{
		}
	}
}
