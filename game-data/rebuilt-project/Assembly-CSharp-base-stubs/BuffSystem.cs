using System.Collections.Generic;
using FrameWork;

public class BuffSystem
{
	public List<PlayerDeBuffInfo> CurBuffList;

	private float curesickContintime;

	private bool _iscuresick;

	private float curelijiContintime;

	private bool _iscureliji;

	private float cureInjuredContintime;

	private bool _iscureinjured;

	public bool isCureSick
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool isCureLiji
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool isCureInjured
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public BuffSystem()
	{
	}

	public void Release()
	{
	}

	public bool CheckisHoldDebuff(int debuffid)
	{
		return default;
	}

	public void AddNewDebuff(int buffid, bool istips = true)
	{
	}

	public void RemoveNewDebuff(int buffid, bool istip = true)
	{
	}

	public void ClearAllDebuff()
	{
	}

	public PlayerState GetStateByConfigId(int configid)
	{
		return default;
	}

	private void AddDeBuff(int BuffID, bodyStateConfig bodystate)
	{
	}

	private void RemoveDeBuff(int Buffid)
	{
	}

	public PlayerDeBuffInfo isHoldDebuff(int buffid)
	{
		return null;
	}

	private void ModifyPlayerAttribute(PlayerAttribute attribute, float changeValue)
	{
	}

	public void ProcessNightDebuffResult()
	{
	}

	public void NightDebuffCheck(int fiveMinutes)
	{
	}

	private void ProcessSickAndInjured(PlayerDeBuffInfo curbuffinfo, int FiveMinutes)
	{
	}

	private void CheckEmotion(int fiveMinutes, PlayerManager p)
	{
	}

	public void CheckDebuff(int fiveMinutes, bool isjumpTime = false)
	{
	}
}
