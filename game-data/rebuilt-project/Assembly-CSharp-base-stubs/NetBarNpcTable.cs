using SmallGame;
using UnityEngine;

public class NetBarNpcTable : MonoBehaviour
{
	public MeshRenderer Display;

	public Material blueDis;

	private Material nowDis;

	public Animator m_anima;

	[HideInInspector]
	public NetBarUIGuestNeeds uineed;

	private void Start()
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
