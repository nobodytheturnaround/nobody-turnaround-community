using UnityEngine;

public class NotificationAlert : CMonoBehaviour
{
	public enum Type
	{
		taskComplete = 0
	}

	public GameObject notificationObj;

	public Animator anim;

	public Type alertType;

	public float showAnimationTime;

	protected virtual void Start()
	{
	}

	protected void OnAlertNotification()
	{
	}

	protected void OnAlertComplete()
	{
	}

	public void OnHideNotification()
	{
	}

	public virtual bool IsNotificationAlertVisible()
	{
		return default;
	}

	public NotificationAlert()
	{
	}
}
