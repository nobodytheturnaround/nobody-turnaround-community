using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class FMGameManager : MonoBehaviour
{

	public static FMGameManager SP;

	[DisplayOnly]
	public MemoryInt score;

	private Dictionary<FMNumberState, int> FruitScores;

	private Dictionary<int, FMUIButtonCom> RandomValues;

	public int factor;

	[SerializeField]
	private float obf9_1;

	public int maxFactor;

	public AudioClip StartAudio;

	public AudioClip SelectAudio;

	public AudioClip EndAudio;

	public AudioClip EndTipAudio;

	public string ClickBtn;

	public Transform ROLLTrans;

	public ButtonLanguage StartBtn;

	public Transform EndTipsTrans;

	public Animator EndTipsAnima;

	private FruitMachineUIPanel UIPanel;

	private int curNumber;

	private int oldNumber;

	private AudioSource m_source;

	public DelayAciton delayAc;

	private int now;

	private int sum;

	private float curTime;

	private bool isUpdate;

	private bool before;

	private bool after;

	private bool mid;

	private bool ESC;

	private List<Image> images;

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

	private void Awake()
	{
	}

	public void Init(FruitMachineUIPanel panel, int _score)
	{
	}

	private void ResetLight()
	{
	}

	public void PutFruitBtn(FMNumberState state)
	{
	}

	public void Roll()
	{
	}

	private void Update()
	{
	}

	private void FixedUpdate()
	{
	}

	private void Loading()
	{
	}

	private void ShowLight(int show, int cnt)
	{
	}

	public void ResetFruitScore()
	{
	}

	private void AddScroe(FMNumberState state, int _factor)
	{
	}

	private void DelayHide()
	{
	}

	private void DelayEnd()
	{
	}

	private void ClickQuitButton()
	{
	}

	public void GameOver()
	{
	}

	public FMGameManager()
	{
	}

	private void _003CDelayEnd_003Eb__45_0()
	{
	}

	private void _003CDelayEnd_003Eb__45_1()
	{
	}

	private void _003CClickQuitButton_003Eb__46_0()
	{
	}
}
