using System.Collections.Generic;
using UnityEngine;

public class STEELSlicerCtrl : MonoBehaviour
{
	public Material sectionMat;

	public GameObject machineObj;

	public Transform HideSlicerPool;

	public Transform leftSTEEL;

	public List<STEELCubeCom> CubesCom;

	public RZSteelBarCtrl steelCtrl;

	public Transform Target;

	public Transform leftTarget;

	public void Init()
	{
	}

	public void AddCubesCom(STEELCubeCom com)
	{
		// AUTOGEN STEELSlicerCtrl.AddCubesCom
		System.Collections.Generic.List<STEELCubeCom> pSVar1 = default;
		pSVar1 = this.CubesCom;
		if (pSVar1 == null) {
			pSVar1 = new System.Collections.Generic.List<STEELCubeCom>();
			this.CubesCom = pSVar1;
		}
		pSVar1.Add(com);
		return;
		// END-AUTOGEN
	}

	public void OnStop()
	{
		// AUTOGEN STEELSlicerCtrl.OnStop
		RZSteelBarCtrl pRVar1 = default;
		pRVar1 = this.steelCtrl;
		pRVar1.isUpdate = false;
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN STEELSlicerCtrl.OnContinue
		RZSteelBarCtrl pRVar1 = default;
		pRVar1 = this.steelCtrl;
		pRVar1.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	internal void Slicer(GameObject sourceGo, Vector3 start, Vector3 end)
	{
	}

	internal void SetTrans(Transform trans, Transform targetRight, Transform targetLeft)
	{
	}

	public void OnSlicer()
	{
	}

	public STEELSlicerCtrl()
	{
	}
}
