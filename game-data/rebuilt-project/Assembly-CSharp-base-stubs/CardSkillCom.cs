using SmallGame;
using UnityEngine;
using UnityEngine.EventSystems;

public class CardSkillCom : MonoBehaviour
{
	[DisplayOnly]
	public CSCard nowcard;

	[SerializeField]
	private Animator cardAim;

	public bool isLeader;

	public CardUI cardpanel;

	private SmallGamePointerEvent OnEvent;

	private Vector3 nowPos;

	private Vector3 ResetPos;

	private bool isGet;

	private bool isExit;

	private CardSkillGameManager gameManager
	{
		get
		{
			return null;
		}
	}

	public void SetPos(Vector3 v3, Vector3 target)
	{
	}

	public void Loading(float x)
	{
	}

	public void Initialization(CSCard card)
	{
	}

	private void OnEnter(PointerEventData eventData)
	{
	}

	private void OnExit(PointerEventData eventData)
	{
	}

	public void ResetClick()
	{
	}

	private void OnDown(PointerEventData eventData)
	{
	}

	public CardSkillCom()
	{
	}

	private void _003CInitialization_003Eb__11_0(Sprite s)
	{
	}
}
