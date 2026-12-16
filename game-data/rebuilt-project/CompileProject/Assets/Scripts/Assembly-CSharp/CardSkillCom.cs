using SmallGame;
using UnityEngine;
using UnityEngine.EventSystems;

public class CardSkillCom : MonoBehaviour
{
	[DisplayOnly]
	public CSCard nowcard;

	[SerializeField]
	internal Animator cardAim;

	public bool isLeader;

	public CardUI cardpanel;

	internal SmallGamePointerEvent OnEvent;

	internal Vector3 nowPos;

	internal Vector3 ResetPos;

	internal bool isGet;

	internal bool isExit;

	internal CardSkillGameManager gameManager
	{
		get
		{
			// AUTOGEN CardSkillCom.get_gameManager
			return CardSkillGameManager.SP;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void SetPos(Vector3 v3, Vector3 target)
	{
		// AUTOGEN CardSkillCom.SetPos
		float fVar1 = default;
		float fVar2 = default;
		float fVar3 = default;
		fVar2 = (float)(v3.y);
		fVar1 = (float)(v3.z);
		this.nowPos.x = v3.x;
		this.nowPos.y = fVar2;
		fVar2 = (float)(target.x);
		fVar3 = (float)(target.y);
		this.nowPos.z = fVar1;
		fVar1 = (float)(target.z);
		this.ResetPos.x = fVar2;
		this.ResetPos.y = fVar3;
		this.ResetPos.z = fVar1;
		return;
		// END-AUTOGEN
	}

	public void Loading(float x)
	{
	}

	public void Initialization(CSCard card)
	{
	}

	internal void OnEnter(PointerEventData eventData)
	{
	}

	internal void OnExit(PointerEventData eventData)
	{
	}

	public void ResetClick()
	{
		// AUTOGEN CardSkillCom.ResetClick
		UnityEngine.Animator pUVar1 = default;
		this.isGet = false;
		pUVar1 = this.cardAim;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.cardAim;
			if (pUVar1 != null) {
				pUVar1.Play("Start");
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnDown(PointerEventData eventData)
	{
	}

	public CardSkillCom()
	{
	}

	internal void _003CInitialization_003Eb__11_0(Sprite s)
	{
	}
}
