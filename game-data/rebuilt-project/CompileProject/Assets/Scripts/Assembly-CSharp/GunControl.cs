using UnityEngine;

public class GunControl : MonoBehaviour
{
	internal bool isUpdate;

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal void OnHit()
	{
		// AUTOGEN GunControl.OnHit
		RZGunGameManager __this_00 = default;
		this.isUpdate = false;
		__this_00 = RZGunGameManager.SP;
		__this_00.OnHit();
		return;
		// END-AUTOGEN
	}

	public void Init()
	{
	}

	public void OnContinue()
	{
	}

	public GunControl()
	{
	}
}
