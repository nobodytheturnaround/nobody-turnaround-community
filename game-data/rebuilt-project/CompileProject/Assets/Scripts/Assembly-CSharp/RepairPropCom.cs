using UnityEngine;

public class RepairPropCom : MonoBehaviour
{
	[HideInInspector]
	public MeshRenderer m_mesh;

	public RepairState State;

	[HideInInspector]
	public float progress;

	internal bool isUpdate;

	internal float speed;

	public bool ShowUI;

	public Vector2 hideAngle;

	public void Init()
	{
	}

	internal void FixedUpdate()
	{
		// AUTOGEN RepairPropCom.FixedUpdate
		RepairGameManager pRVar1 = default;
		pRVar1 = RepairGameManager.SP;
		if ((pRVar1._IsEnable == false) || (this.isUpdate == false)) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void Over()
	{
		// AUTOGEN RepairPropCom.Over
		RZRepairUIPanel __this_00 = default;
		RepairGameManager pRVar1 = default;
		this.isUpdate = false;
		pRVar1 = RepairGameManager.SP;
		if ((pRVar1 != null) && (Comma.Seq(__this_00 = pRVar1.UIPanel, __this_00 != null))) {
			__this_00.ProgressDelayDisappear();
			pRVar1 = RepairGameManager.SP;
			if (pRVar1 != null) {
				pRVar1.RepairActiveEnd();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Show(bool isShow)
	{
	}

	public RepairPropCom()
	{
	}
}
