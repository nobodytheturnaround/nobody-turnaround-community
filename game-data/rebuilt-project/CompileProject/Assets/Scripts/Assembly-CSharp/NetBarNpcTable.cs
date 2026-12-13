using SmallGame;
using UnityEngine;

public class NetBarNpcTable : MonoBehaviour
{
	public MeshRenderer Display;

	public Material blueDis;

	internal Material nowDis;

	public Animator m_anima;

	[HideInInspector]
	public NetBarUIGuestNeeds uineed;

	internal void Start()
	{
	}

	public void ChangeStateToService()
	{
	}

	public void ChangeStateToIdle()
	{
	}

	public void BlueScreenOfDeath(NetBarNpcState state)
	{
	}

	public void BSODSuccess()
	{
	}

	public void ResetNeed()
	{
	}

	public void AddNeed(NetBarUIGuestNeeds need, NetBarNpcState state)
	{
	}

	public NetBarNpcTable()
	{
	}
}
