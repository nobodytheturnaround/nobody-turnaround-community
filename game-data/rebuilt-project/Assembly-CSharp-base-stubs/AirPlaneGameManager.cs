using UnityEngine;
using UnityEngine.UI;

public class AirPlaneGameManager : MonoBehaviour
{
	public AirPlane2dUI airPlane2DUI;

	public AirPlaneHero airPlaneHero;

	public AirPlaneSpawn airPlaneSpawn;

	public AirPlaneGameOver airPlaneGameOver;

	public static AirPlaneGameManager Instance;

	private int _score;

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

	private readonly int LEVEL_NUM;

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

	private int GetLevelScore(int lev)
	{
		return default;
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	public void ChangeState()
	{
	}

	public void Pause()
	{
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
	}

	public float GetOffX()
	{
		return default;
	}

	private void DestroyAll()
	{
	}

	public AirPlaneGameManager()
	{
	}
}
