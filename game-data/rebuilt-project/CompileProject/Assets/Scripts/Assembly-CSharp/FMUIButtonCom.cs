using UnityEngine;

public class FMUIButtonCom : MonoBehaviour
{
	public FMNumberState state;

	public FruitMulState multiple;

	public int odds;

	public int childCnt;

	internal Animator animator;

	internal void Start()
	{
	}

	public void AddPutFruitBtn()
	{
		// AUTOGEN FMUIButtonCom.AddPutFruitBtn
		FMGameManager __this_00 = default;
		__this_00 = FMGameManager.SP;
		__this_00.PutFruitBtn((FMNumberState)this.state);
		return;
		// END-AUTOGEN
	}

	public void ComPlayAnimator()
	{
	}

	public void EndAnimator()
	{
		// AUTOGEN FMUIButtonCom.EndAnimator
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public FMUIButtonCom()
	{
	}
}
