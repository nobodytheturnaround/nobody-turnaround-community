using System.Collections.Generic;
using UnityEngine;

public class KITSlicerCtrl : MonoBehaviour
{
	public List<KITSlicerCom> Gos;

	public Material sectionMat;

	public KITKnifeCtrl knife;

	public Transform HideSlicerPool;

	public int foodID;

	public void SetMaterial(Material mat)
	{
	}

	internal void Slicer(GameObject sourceGo, Vector3 start, Vector3 end)
	{
	}

	public void OnSlicer()
	{
	}

	public void RemoveAllGos()
	{
	}

	public void AddGos(KITSlicerCom com)
	{
		// AUTOGEN KITSlicerCtrl.AddGos
		System.Collections.Generic.List<KITSlicerCom> pSVar1 = default;
		pSVar1 = this.Gos;
		pSVar1.Add(com);
		return;
		// END-AUTOGEN
	}

	public void SetFoodId(int _foodid)
	{
		// AUTOGEN KITSlicerCtrl.SetFoodId
		KITKnifeCtrl pKVar1 = default;
		pKVar1 = this.knife;
		this.foodID = _foodid;
		pKVar1.foodId = _foodid;
		return;
		// END-AUTOGEN
	}

	public void DelFoodId()
	{
		// AUTOGEN KITSlicerCtrl.DelFoodId
		KITKnifeCtrl pKVar1 = default;
		pKVar1 = this.knife;
		this.foodID = -1;
		pKVar1.foodId = -1;
		return;
		// END-AUTOGEN
	}

	public KITSlicerCtrl()
	{
	}
}
