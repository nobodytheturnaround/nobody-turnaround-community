using UnityEngine;
using UnityEngine.Events;

public class CardSkillPrecedence : MonoBehaviour
{
	internal UnityAction action;

	[SerializeField]
	internal Animator aim;

	public void Init(bool _isplayer, UnityAction _action)
	{
	}

	public void AimEnd()
	{
	}

	public CardSkillPrecedence()
	{
	}
}
