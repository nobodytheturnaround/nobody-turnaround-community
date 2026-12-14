using UnityEngine;
using UnityEngine.UI;

public class AirPlaneGameManager : MonoBehaviour
{
	public AirPlane2dUI airPlane2DUI;

	public AirPlaneHero airPlaneHero;

	public AirPlaneSpawn airPlaneSpawn;

	public AirPlaneGameOver airPlaneGameOver;

	public static AirPlaneGameManager Instance;

	internal int _score;

	public Text scoreText;

	public AirPlaneGameState gameState;

	public int highestScore;

	public AirPlanePool pool;

	public readonly int destoryMin;

	public readonly int destoryMax;

	public Text emotionText;

	public Image levelImg;

	[HideInInspector]
	public int curLevel;

	internal readonly int LEVEL_NUM;

	public int Score
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal int GetLevelScore(int lev)
	{
		// AUTOGEN AirPlaneGameManager.GetLevelScore
		return (lev + -1) * this.LEVEL_NUM;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public void ChangeState()
	{
	}

	public void Pause()
	{
		// AUTOGEN AirPlaneGameManager.Pause
		AirPlaneGameManager pAVar1 = default;
		UnityEngine.Time.timeScale = 0;
		pAVar1 = AirPlaneGameManager.Instance;
		pAVar1.gameState = (AirPlaneGameState)(1);
		return;
		// END-AUTOGEN
	}

	public void Continue()
	{
	}

	public void Restart()
	{
	}

	public void GameOver()
	{
	}

	public void Exit()
	{
		// AUTOGEN AirPlaneGameManager.Exit
		FrameWork.AudioManager __this_00 = default;
		AirPlane2dUI __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.airPlane2DUI;
			if (__this_01 != null) {
				__this_01.OnEsc();
				return;
			}
		}
		// END-AUTOGEN
	}

	public float GetOffX()
	{
		return default;
	}

	internal void DestroyAll()
	{
	}

	public AirPlaneGameManager()
	{
	}
}
