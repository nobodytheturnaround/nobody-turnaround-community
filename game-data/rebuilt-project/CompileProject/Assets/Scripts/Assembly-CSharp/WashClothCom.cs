using FrameWork;
using UnityEngine;

public class WashClothCom : MonoBehaviour
{
	public enum WashState
	{
		BeiBao = 0,
		XiYiJi = 1,
		LiangShai = 2
	}

	public WashState state;

	public bool isParent;

	public bool isTrigget;

	[DisplayOnly]
	public int key;

	[DisplayOnly]
	public SaveWashClothesData washClothesData;

	[DisplayOnly]
	public ClothesSaveData OtherData;

	public bool IsNull()
	{
		return default;
	}

	public WashClothCom()
	{
	}
}
