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

	private static bool isDisplay;

	public Transform CNTR;

	public Transform Tugger;

	private int cnt;

	[SerializeField]
	private List<IntVector3> storeJudgeBoxPos;

	[SerializeField]
	private List<IntVector3> show_storeJudgeBoxPos;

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
	}

	private void BoxToCNTR(List<IntVector3> list)
	{
	}

	public void CheckCollisonBox(RZMTBBoxVo box)
	{
	}

	public IntVector3 CheckBoxManager(RZMTBBoxVo box, out MTBCubeVo cubevo)
	{ cubevo = default; cubevo = default; cubevo = default;
		return default;
	}

	private bool JudgeBoxToContainerDown(IntVector3 pos)
	{
		return default;
	}

	public void ResetDisplayContainer(MTBCubeVo _cube)
	{
	}

	private void ResetContainer(MTBCubeVo _cube)
	{
	}

	private bool JudgeBoxToContainerUp(IntVector3 pos, IntVector3[] cubePos, int length)
	{
		return default;
	}

	private bool JudgeBoxToContainer(IntVector3 pos, IntVector3[] cubePos, int length)
	{
		return default;
	}

	public void LightUpTrueAnims()
	{
	}

	private void PlayerDarkAnims()
	{
	}

	public void ResetAnimtorDisplay()
	{
	}

	private void BoxOnLight(MeshRenderer box)
	{
	}

	private void BoxOnDark(MeshRenderer box)
	{
	}

	private void BoxOnEnd(MeshRenderer box)
	{
	}

	private void ClearUp()
	{
	}

	private void PullOut()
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
