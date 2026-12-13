using System.Collections.Generic;

public class AttitudeSystem
{
	internal AttitudeType _attitudeType;

	public List<ChangeAttitude> ChangeAttitudeList;

	public List<string> haostr;

	public List<string> huaistr;

	public AttitudeType PlayerAttitudeType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public AttitudeSystem()
	{
	}

	public void Release()
	{
	}

	public void SetCurNodeToClean()
	{
	}

	public void SetCurNodeRefreshAttitude()
	{
	}

	public int GetAttitudeChangeValue()
	{
		return default;
	}

	public void ChangeHygine(float hygine = -1f)
	{
	}

	public void ChangeCleanByAbility()
	{
	}

	public void ChangeClean(float clean = -1f)
	{
	}

	public void ChangeFood(float food = -1f)
	{
	}

	public void ChangeClothesLevel(int ClothesLevel = -1)
	{
	}

	public void ChangeComputer()
	{
	}

	public void ChangePhoneLevel(int PhoneLevel = -1)
	{
	}

	public void ChangeMoney()
	{
	}

	public void ChangeStamina(int stamina = -1)
	{
	}

	public void DebuffChange(int changeValue)
	{
	}

	public void ChangeEmotion(ReflenceAttitudeType reflence, int num)
	{
	}
}
