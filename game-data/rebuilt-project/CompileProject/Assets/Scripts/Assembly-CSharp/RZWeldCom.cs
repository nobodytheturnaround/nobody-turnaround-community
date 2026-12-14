using UnityEngine;

public class RZWeldCom : MonoBehaviour
{
	[DisplayOnly]
	public bool isShow;

	[DisplayOnly]
	public bool isActive;

	public int GetScore;

	[DisplayOnly]
	internal Collider m_collider;

	public Transform m_transform;

	public MeshRenderer m_renderer;

	[DisplayOnly]
	public float matValue;

	internal float showFixedTimeStep;

	public bool isNotShow
	{
		get
		{
			// AUTOGEN RZWeldCom.get_isNotShow
			if (this.isShow == false) {
				return this.isActive == false;
			}
			return false;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool isStop
	{
		get
		{
			// AUTOGEN RZWeldCom.get_isStop
			if (this.isShow == false) {
				return false;
			}
			return this.isActive == false;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void Init()
	{
		// AUTOGEN RZWeldCom.Init
		UnityEngine.Collider pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.Collider>();
		this.m_collider = pUVar1;
		this.GetScore = -1;
		this.isShow = false;
		this.isActive = false;
		return;
		// END-AUTOGEN
	}

	public void OnActive(float time, float scale)
	{
	}

	public void OnContinue()
	{
	}

	public void OnStop()
	{
	}

	public Vector3[] BoxColliderVertexPositions(BoxCollider boxcollider)
	{
		return null;
	}

	public void SetScore()
	{
		// AUTOGEN RZWeldCom.SetScore
		this.GetScore = 1;
		return;
		// END-AUTOGEN
	}

	public void OnClick()
	{
		// AUTOGEN RZWeldCom.OnClick
		float fVar1 = default;
		int iVar4 = default;
		ElectricWeldingGameManager pEVar2 = default;
		RZElectricWeldingUIPanel pRVar3 = default;
		iVar4 = (int)(this.GetScore);
		if ((long)iVar4 == 1) {
			this.GetScore = 0;
			pEVar2 = ElectricWeldingGameManager.SP;
			if (pEVar2 != null) {
				iVar4 = (int)(pEVar2.m_add + 1);
				pEVar2.m_add = iVar4;
				pRVar3 = pEVar2.UIPanel;
				if (pRVar3 != null) {
					fVar1 = (float)(pEVar2.addMoney);
					pRVar3.ShowAddKPIAnima(((float)pEVar2.m_sub) * pEVar2.subMoney + ((float)iVar4) * fVar1, fVar1);
					pRVar3 = pEVar2.UIPanel;
					if (pRVar3 != null) {
						pRVar3.ShowTask(pEVar2.m_add, pEVar2.achieveNumber, pEVar2.m_sum);
						return;
					}
				}
			}
		} else {
			if (iVar4 != -1) {
				return;
			}
			pEVar2 = ElectricWeldingGameManager.SP;
			if (pEVar2 != null) {
				iVar4 = (int)(pEVar2.m_sub + 1);
				pEVar2.m_sub = iVar4;
				pRVar3 = pEVar2.UIPanel;
				if (pRVar3 != null) {
					fVar1 = (float)(pEVar2.subMoney);
					pRVar3.ShowAddKPIAnima(((float)pEVar2.m_add) * pEVar2.addMoney + ((float)iVar4) * fVar1, fVar1);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public RZWeldCom()
	{
	}
}
