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
		// AUTOGEN FMUIButtonCom.Start
		bool cVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pUVar2 = this.GetComponent<UnityEngine.Animator>();
		this.animator = pUVar2;
		cVar1 = Cv.B((pUVar2 != null));
		if (cVar1) {
			pUVar2 = this.animator;
			pUVar2.enabled = false;
		}
		return;
		// END-AUTOGEN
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
		// AUTOGEN FMUIButtonCom.ComPlayAnimator
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.animator;
			if (pUVar1 != null) {
				pUVar1.Play("");
				return;
			}
		}
		// END-AUTOGEN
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
