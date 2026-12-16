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
			// AUTOGEN AttitudeSystem.set_PlayerAttitudeType
			BuffSystem pBVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			FrameWork.PlayerManager pFVar2 = default;
			PlayerDeBuffInfo pPVar4 = default;
			this._attitudeType = value;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((long)value == 4) {
				if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(pBVar3 = pFVar2.PlayerBuffSystem, pBVar3 != null))) {
					pBVar3.AddNewDebuff(0x18, true);
					return;
				}
			} else
			if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(pBVar3 = pFVar2.PlayerBuffSystem, pBVar3 != null))) {
				pPVar4 = pBVar3.isHoldDebuff(0x18);
				if (pPVar4 != null) {
					pFVar1 = FrameWork.GameManager.Instance;
					if (((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 == null))) || (Comma.Seq(pBVar3 = pFVar2.PlayerBuffSystem, pBVar3 == null))) {
						throw new System.NullReferenceException();
					}
					pBVar3.RemoveNewDebuff(0x18, true);
				}
				return;
			}
			throw new System.NullReferenceException();
			// END-AUTOGEN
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
