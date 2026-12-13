using UnityEngine;
using UnityEngine.UI;

public class AirPlaneGameOver : MonoBehaviour
{
	public static AirPlaneGameOver _instance;

	public Text currentScoreText;

	public Text highestScoreText;

	public Button restartBtn;

	public Button exitBtn;

	internal void Awake()
	{
		// AUTOGEN AirPlaneGameOver.Awake
		AirPlaneGameOver._instance = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public void Show(bool isEnoughTime)
	{
	}

	public AirPlaneGameOver()
	{
	}
}
