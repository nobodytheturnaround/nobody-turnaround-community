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
			// AUTOGEN SmallGame.ClawTrans.ChangePos
		float fVar1 = default;
		float fVar2 = default;
		float fVar3 = default;
		fVar2 = localpos.y;
		fVar1 = localpos.z;
		this.Position.x = localpos.x;
		this.Position.y = fVar2;
		fVar2 = localEuler.x;
		fVar3 = localEuler.y;
		this.Position.z = fVar1;
		fVar1 = localEuler.z;
		this.localEulerAngles.x = fVar2;
		this.localEulerAngles.y = fVar3;
		this.localEulerAngles.z = fVar1;
		return;
			// END-AUTOGEN
		}
	}
}
