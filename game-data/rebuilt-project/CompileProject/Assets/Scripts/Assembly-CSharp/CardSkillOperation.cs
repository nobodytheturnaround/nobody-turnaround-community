using UnityEngine;
using UnityEngine.UI;

public class CardSkillOperation : MonoBehaviour
{
	public int minCount;

	public int maxCount;

	public float maxWidth;

	public float cardWidth;

	public float spacingWidth;

	public float lrWidth;

	public float movetime;

	internal float starttime;

	internal int nowlength;

	internal GridLayoutGroup group;

	internal float target;

	internal float source;

	internal bool isMove;

	internal void Start()
	{
		// AUTOGEN CardSkillOperation.Start
		UnityEngine.UI.GridLayoutGroup pUVar1 = default;
		this.isMove = false;
		this.nowlength = -1;
		pUVar1 = this.GetComponent<UnityEngine.UI.GridLayoutGroup>();
		this.group = pUVar1;
		return;
		// END-AUTOGEN
	}

	public void ResetInit()
	{
		// AUTOGEN CardSkillOperation.ResetInit
		this.isMove = false;
		this.nowlength = -1;
		return;
		// END-AUTOGEN
	}

	public void SetGridLayoutGroupCellSize()
	{
	}

	internal void Update()
	{
	}

	public CardSkillOperation()
	{
	}
}
