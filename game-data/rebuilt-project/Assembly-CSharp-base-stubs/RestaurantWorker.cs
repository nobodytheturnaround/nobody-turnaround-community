using System;

[Serializable]
public class RestaurantWorker
{
	[NonSerialized]
	public RecruitEmployeInfo employeInfo;

	public int employeId;

	public RestaurantWorker(RecruitEmployeInfo employeInfo)
	{
	}
}
