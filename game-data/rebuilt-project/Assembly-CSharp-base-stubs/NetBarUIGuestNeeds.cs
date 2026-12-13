using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public class NetBarUIGuestNeeds : MonoBehaviour
{
	public Transform okey;

	public Transform fail;

	public Transform imgBarTrans;

	public Image continueBar;

	public Image NeedsIcon;

	public NetBarNpcState npcState;

	public Text wordText;

	public Button ClickBtn;

	public GeneralUIFollow[] uIFollow;

	[HideInInspector]
	public NetBarNpcTable npc;

	private float overTime;

	private float startTime;

	private NetBarGameUIPanel uiPanel;

	[HideInInspector]
	public bool isUpdate;

	private bool isActive;

	private float desTime;

	private float NowTime
	{
		get
		{
			return default;
		}
	}

	public void Init(NetBarGameUIPanel uIPanel, Transform target, Transform canvas, Camera m_camera, float _desTime, float time, Sprite sprite, string word, string tips)
	{
	}

	private void ClickShowCountdownTime()
	{
	}

	private void ClickNeedTask()
	{
	}

	private void Update()
	{
	}

	private void Active()
	{
	}

	private void Loading()
	{
	}

	public void ContinueTime(float time)
	{
	}

	public void Finish()
	{
	}

	public void DestroyThis()
	{
	}

	public NetBarUIGuestNeeds()
	{
	}

	private void _003CLoading_003Eb__23_0()
	{
	}

	private void _003CFinish_003Eb__25_0()
	{
	}
}
