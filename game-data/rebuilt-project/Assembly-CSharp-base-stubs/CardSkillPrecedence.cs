using UnityEngine;
using UnityEngine.Events;

public class CardSkillPrecedence : MonoBehaviour
{
	private UnityAction action;

	[SerializeField]
	private Animator aim;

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
