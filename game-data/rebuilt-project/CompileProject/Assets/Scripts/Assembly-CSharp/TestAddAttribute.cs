using UnityEngine;

public partial class TestAddAttribute : MonoBehaviour
{
	public PlayerAttribute attribute;

	internal void Start()
	{
	}

	public TestAddAttribute()
	{
	}

	internal void _003CStart_003Eb__1_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__1_0()
	{
		// AUTOGEN TestAddAttribute._Start_b__1_0
		FrameWork.PlayerManager __this_00 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if (pFVar2 != null) {
			__this_00 = pFVar2.m_PlayerManager;
			iVar1 = (int)(this.attribute);
			if ((long)iVar1 == 3) {
				if (__this_00 != null) {
					__this_00.ModifyPlayerAttribute((PlayerAttribute)3, 0x32);
					return;
				}
			} else
			if ((long)iVar1 == 4) {
				if (__this_00 != null) {
					__this_00.ModifyPlayerAttribute((PlayerAttribute)4, 0x32);
					return;
				}
			} else
			if ((long)iVar1 == 5) {
				if (__this_00 != null) {
					__this_00.ModifyPlayerAttribute((PlayerAttribute)5, 0x32);
					return;
				}
			} else {
				if ((long)iVar1 != 6) {
					return;
				}
				if (__this_00 != null) {
					__this_00.ModifyPlayerAttribute((PlayerAttribute)6, 0x32);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
