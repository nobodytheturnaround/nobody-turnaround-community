using SmallGame;
using UnityEngine;

public class NetBarMainPlayer : MonoBehaviour
{
	private NetBarPlayerController manCtrl;

	public Transform NoodlesOFF;

	public Transform NoodlesON;

	public NetBarNpcState state;

	[DisplayOnly]
	public bool isGet;

	[DisplayOnly]
	public int flowNumber;

	[DisplayOnly]
	public NetBarUIGuestNeeds nowNeed;

	[DisplayOnly]
	public NetBarNeedTable triggerNeed;

	public AudioSource paomianAudio;

	public AudioSource jiaofeiAudio;

	public AudioSource xiuliAudio;

	private bool isWater;

	private bool isRenew;

	private bool isRepair;

	private float workTime;

	private bool isUpdate;

	public void InitMainPlayer(float speed)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue(float ftime)
	{
	}

	public void GetNeed(NetBarNpcState _state, NetBarUIGuestNeeds _need)
	{
	}

	public void NewNeed(NetBarUIGuestNeeds _need)
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	private void OnTriggerExit(Collider other)
	{
	}

	public void MissionFailed()
	{
	}

	public void GetNoodles()
	{
	}

	public void GetWater()
	{
	}

	public void NoodlesOver()
	{
	}

	private void OnWork()
	{
	}

	private void WorkEnd()
	{
	}

	public void GetRenew()
	{
	}

	public void GetRepair()
	{
	}

	public void PlayerXiuLiAudio(bool isPlay)
	{
	}

	private void Finish()
	{
	}

	private void End()
	{
	}

	private void NoodlesEnd()
	{
	}

	public NetBarMainPlayer()
	{
	}
}
