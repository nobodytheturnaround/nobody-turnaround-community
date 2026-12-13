using UnityEngine;

public class KITMoveCom : MonoBehaviour
{
	public KITWorkState TakeState;

	public KITWorkState PlaceState;

	[SerializeField]
	protected bool isEnable;

	public bool IsStart
	{
		get
		{
			return default;
		}
	}

	protected virtual void Start()
	{
	}

	public virtual void Init()
	{
	}

	public virtual void GameStart()
	{
	}

	public virtual bool OnTake()
	{
		return default;
	}

	public virtual bool OnPlace()
	{
		return default;
	}

	public KITMoveCom()
	{
	}
}
