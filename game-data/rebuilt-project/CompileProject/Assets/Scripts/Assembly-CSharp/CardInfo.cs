using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class CardInfo
{
	public int Point;

	public int realPoint;

	public GameObject cardObj;

	public AsyncOperationHandle<Sprite> handle;

	public CardInfo()
	{
	}
}
