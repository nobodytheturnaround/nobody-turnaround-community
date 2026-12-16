using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class FMGameManager : MonoBehaviour
{

	public static FMGameManager SP;

	[DisplayOnly]
	public MemoryInt score;

	internal Dictionary<FMNumberState, int> FruitScores;

	internal Dictionary<int, FMUIButtonCom> RandomValues;

	public int factor;

	[SerializeField]
	internal float obf9_1;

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

	internal FruitMachineUIPanel UIPanel;

	internal int curNumber;

	internal int oldNumber;

	internal AudioSource m_source;

	public DelayAciton delayAc;

	internal int now;

	internal int sum;

	internal float curTime;

	internal bool isUpdate;

	internal bool before;

	internal bool after;

	internal bool mid;

	internal bool ESC;

	internal List<Image> images;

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

	internal void Awake()
	{
		// AUTOGEN FMGameManager.Awake
		FMGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void Init(FruitMachineUIPanel panel, int _score)
	{
	}

	internal void ResetLight()
	{
	}

	public void PutFruitBtn(FMNumberState state)
	{
	}

	public void Roll()
	{
	}

	internal void Update()
	{
		// AUTOGEN FMGameManager.Update
		bool cVar1 = default;
		if (this.ESC == false) {
			cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x1b));
			if (cVar1) {
				this.ClickQuitButton();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void FixedUpdate()
	{
		// AUTOGEN FMGameManager.FixedUpdate
		if ((this.ESC == false) && (this.isUpdate != false)) {
			this.Loading();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void ShowLight(int show, int cnt)
	{
	}

	public void ResetFruitScore()
	{
	}

	internal void AddScroe(FMNumberState state, int _factor)
	{
	}

	internal void DelayHide()
	{
	}

	internal void DelayEnd()
	{
	}

	internal void ClickQuitButton()
	{
	}

	public void GameOver()
	{
	}

	public FMGameManager()
	{
	}

	internal void _003CDelayEnd_003Eb__45_0()
	{
	}

	internal void _003CDelayEnd_003Eb__45_1()
	{
	}

	internal void _003CClickQuitButton_003Eb__46_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _DelayEnd_b__45_0()
	{
	}

	internal void _DelayEnd_b__45_1()
	{
		// AUTOGEN FMGameManager._DelayEnd_b__45_1
		this.GameOver();
		return;
		// END-AUTOGEN
	}

	internal void _ClickQuitButton_b__46_0()
	{
		// AUTOGEN FMGameManager._ClickQuitButton_b__46_0
		DelayAciton pDVar1 = default;
		pDVar1 = this.delayAc;
		pDVar1.IsUpdate = pDVar1.isStopSave;
		this.ESC = false;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
