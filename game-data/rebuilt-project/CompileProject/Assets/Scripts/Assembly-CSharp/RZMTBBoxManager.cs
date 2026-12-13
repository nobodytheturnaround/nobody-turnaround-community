using System.Collections.Generic;
using UnityEngine;

public class RZMTBBoxManager : MonoBehaviour
{
	[HideInInspector]
	public GameObject[,,] Gos;

	[HideInInspector]
	public RZMTBBoxVo[,,] Boxs;

	[SerializeField]
	public GameObject Stop;

	public IntVector3 BoxVolume;

	public ContainerState CurState;

	internal static bool isDisplay;

	public Transform CNTR;

	public Transform Tugger;

	internal int cnt;

	[SerializeField]
	internal List<IntVector3> storeJudgeBoxPos;

	[SerializeField]
	internal List<IntVector3> show_storeJudgeBoxPos;

	public void LoadingBoxManager()
	{
	}

	public void ResetBoxManager()
	{
	}

	public bool IsPutDown()
	{
		return default;
	}

	public void PutDownCubeToBox(List<IntVector3> list)
	{
		// AUTOGEN RZMTBBoxManager.PutDownCubeToBox
		RZMTBPlayer __this_00 = default;
		RZMTBGameMgr pRVar1 = default;
		this.BoxToCNTR(list);
		pRVar1 = RZMTBGameMgr.Instance;
		__this_00.ResetPlayerDisplay();
		return;
		// END-AUTOGEN
	}

	internal void BoxToCNTR(List<IntVector3> list)
	{
	}

	public void CheckCollisonBox(RZMTBBoxVo box)
	{
	}

	public IntVector3 CheckBoxManager(RZMTBBoxVo box, out MTBCubeVo cubevo)
	{ cubevo = default; cubevo = default; cubevo = default;
		return default;
	}

	internal bool JudgeBoxToContainerDown(IntVector3 pos)
	{
		return default;
	}

	public void ResetDisplayContainer(MTBCubeVo _cube)
	{
		// AUTOGEN RZMTBBoxManager.ResetDisplayContainer
		this.ResetContainer(_cube);
		return;
		// END-AUTOGEN
	}

	internal void ResetContainer(MTBCubeVo _cube)
	{
	}

	internal bool JudgeBoxToContainerUp(IntVector3 pos, IntVector3[] cubePos, int length)
	{
		return default;
	}

	internal bool JudgeBoxToContainer(IntVector3 pos, IntVector3[] cubePos, int length)
	{
		return default;
	}

	public void LightUpTrueAnims()
	{
	}

	internal void PlayerDarkAnims()
	{
	}

	public void ResetAnimtorDisplay()
	{
	}

	internal void BoxOnLight(MeshRenderer box)
	{
	}

	internal void BoxOnDark(MeshRenderer box)
	{
	}

	internal void BoxOnEnd(MeshRenderer box)
	{
	}

	internal void ClearUp()
	{
	}

	internal void PullOut()
	{
	}

	public void OnAnimatorMid()
	{
	}

	public void OnAnimatorEnd()
	{
	}

	public RZMTBBoxManager()
	{
	}
}
