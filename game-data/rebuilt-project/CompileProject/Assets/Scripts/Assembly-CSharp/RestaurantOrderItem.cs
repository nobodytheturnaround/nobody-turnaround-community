
public class RestaurantOrderItem
{
	public int orderId;

	public int tableId;

	public int cookBookId;

	public CookBook cookBookCfg;

	public float curTime;

	public float totalTime;

	public RestaurantCooker cooker;

	public float tasetScore;

	public bool isDisable;

	internal RestaurantOrderState _state;

	public float cookingTime;

	internal float _sendDishesTime;

	internal float _eatTime;

	internal RestaurantSystem _restaurantSystem;

	public RestaurantOrderState State
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public RestaurantOrderItem(int orderId, int tableId, int cookBookId)
	{
	}
}
