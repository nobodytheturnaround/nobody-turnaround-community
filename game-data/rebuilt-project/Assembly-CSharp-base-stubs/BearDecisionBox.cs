using UnityEngine;
using UnityEngine.UI;

public class BearDecisionBox : MonoBehaviour
{
	private BearTime timeCom;

	private RZBearUIPanel uiPanel;

	[HideInInspector]
	public Vector2Int pos;

	public Image bg;

	public Image dirImg;

	public Image dirCirImg;

	public Image judCirImg;

	public Image judWordImg;

	public float perFloat;

	public float alphaBG;

	[HideInInspector]
	public float nowTime;

	[HideInInspector]
	public int directionID;

	private float judCirSizeAdd;

	private float judCirSizeMax;

	private float judgeTime;

	private bool isUpdate;

	[HideInInspector]
	public bool isJudge;

	[HideInInspector]
	public bool isDestroy;

	private Animator thisAnimator;

	private bool isPerfect;

	private bool isOver;

	private bool isStop;

	private bool playAnima;

	private float getTime
	{
		get
		{
			return default;
		}
	}

	public void Init(Vector2Int _pos, BearTime _timeCom, RZBearUIPanel _uipanel, Sprite _bg, Sprite _keycode, int _dir)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnJudge()
	{
	}

	private void KeyCodeAndBgChangeAlpha()
	{
	}

	public int OnClickKeyCode(bool isRight)
	{
		return default;
	}

	public int GetJudge()
	{
		return default;
	}

	public void OnStop()
	{
	}

	public void OnContinue(float time)
	{
	}

	public void OnAnimatorEnd()
	{
	}

	public BearDecisionBox()
	{
	}
}
