using UnityEngine;
using UnityEngine.Events;

public class ChessToMove : MonoBehaviour
{
	internal bool isUpdate;

	internal Vector3 targetV3;

	internal float time;

	internal Vector3 awakeV3;

	internal UnityAction m_action;

	internal float moveTime;

	public void Init(Vector3 v3, float t, UnityAction _action)
	{
	}

	internal void Update()
	{
		// AUTOGEN ChessToMove.Update
		if (this.isUpdate == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void ResetParameter()
	{
		// AUTOGEN ChessToMove.ResetParameter
		this.moveTime = 0.0f;
		this.isUpdate = false;
		return;
		// END-AUTOGEN
	}

	public ChessToMove()
	{
	}
}
