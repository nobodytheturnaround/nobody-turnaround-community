using System.Collections.Generic;
using FrameWork;

public class BuffSystem
{
	public List<PlayerDeBuffInfo> CurBuffList;

	internal float curesickContintime;

	internal bool _iscuresick;

	internal float curelijiContintime;

	internal bool _iscureliji;

	internal float cureInjuredContintime;

	internal bool _iscureinjured;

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
			// AUTOGEN BuffSystem.get_isCureLiji
			return this._iscureliji;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public bool isCureInjured
	{
		get
		{
			// AUTOGEN BuffSystem.get_isCureInjured
			return this._iscureinjured;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal void AddDeBuff(int BuffID, bodyStateConfig bodystate)
	{
	}

	internal void RemoveDeBuff(int Buffid)
	{
	}

	public PlayerDeBuffInfo isHoldDebuff(int buffid)
	{
		return null;
	}

	internal void ModifyPlayerAttribute(PlayerAttribute attribute, float changeValue)
	{
	}

	public void ProcessNightDebuffResult()
	{
	}

	public void NightDebuffCheck(int fiveMinutes)
	{
	}

	internal void ProcessSickAndInjured(PlayerDeBuffInfo curbuffinfo, int FiveMinutes)
	{
	}

	internal void CheckEmotion(int fiveMinutes, PlayerManager p)
	{
	}

	public void CheckDebuff(int fiveMinutes, bool isjumpTime = false)
	{
	}
}
