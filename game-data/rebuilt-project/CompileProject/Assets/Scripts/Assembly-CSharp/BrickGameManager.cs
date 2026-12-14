using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using MemoryCheck;
using RZBrickGame;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

public class BrickGameManager : MonoBehaviour
{








	public static BrickGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public NPCConf PCConf;

	internal BrickData data;

	internal bool enable;

	internal MemoryInt money;

	[HideInInspector]
	public bool FzkzOption;

	internal float startTime;

	public int[] bricksPile;

	public int[] bricksVal;

	public BRICKOKCom[] BrickCom;

	public BRICKTakeCtrl[] BIKTkCtrls;

	public BRICKGameEndAnimator endAnimaCtrl;

	public Camera Camera;

	public Light m_light;

	public FMColor m_fmcolor;

	public Transform audioCtrl;

	public BRICKPlayer player;

	public int resultmoney;

	[HideInInspector]
	public int taskCnt;

	[HideInInspector]
	public int achieveNumber;

	[HideInInspector]
	public RZBrickUIPanel UIPanel;

	internal int _brickNumber;

	internal float nowTime;

	internal float newTime;

	internal bool unStop;

	internal bool isEsc;

	internal int workID;

	public BrickData Data
	{
		get
		{
			// AUTOGEN BrickGameManager.get_Data
			BrickData __this_00 = default;
			__this_00 = this.data;
			if (__this_00 == null) {
				__this_00 = new BrickData();
				this.data = __this_00;
			}
			return __this_00;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	public int Score
	{
		get
		{
			return default;
		}
	}

	public float NowTime
	{
		get
		{
			// AUTOGEN BrickGameManager.get_NowTime
			float fVar1 = default;
			float fVar5 = default;
			BrickData pBVar2 = default;
			pBVar2 = this.Data;
			fVar1 = (float)(pBVar2.gameTime);
			fVar5 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 - fVar5) + this.startTime + this.nowTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN BrickGameManager.Awake
		BrickGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void SetEnable(bool isTrue)
	{
		// AUTOGEN BrickGameManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	public void AddMoney(int num)
	{
	}

	public int GetBrickCount(BrickState state)
	{
		return default;
	}

	public void AddAchieveNumber()
	{
	}

	internal void Start()
	{
	}

	internal void InitData()
	{
	}

	public void ResetBrickOK(int _index)
	{
	}

	internal void InitBrickData1()
	{
	}

	internal void InitBrickData2()
	{
	}

	internal void InitBrickData0()
	{
	}

	public BrickPoolCfg GetBrickPoolCfg()
	{
		// AUTOGEN BrickGameManager.GetBrickPoolCfg
		BrickData __this_00 = default;
		BrickPoolCfg pBVar1 = default;
		__this_00 = this.Data;
		pBVar1 = __this_00.GetRandomBrickCom();
		return pBVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void DelayStart()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickGuideCloseButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
	}

	internal void GameStart()
	{
	}

	public void ClickQuitButton()
	{
	}

	internal void AudioStop()
	{
		// AUTOGEN BrickGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN BrickGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	internal void ClickQuitBtn()
	{
		// AUTOGEN BrickGameManager.ClickQuitBtn
		this.GameOver(Cv.B(false), 1);
		return;
		// END-AUTOGEN
	}

	internal void ClickQuitHideBall()
	{
		// AUTOGEN BrickGameManager.ClickQuitHideBall
		this.enable = false;
		return;
		// END-AUTOGEN
	}

	internal void GameContinue()
	{
	}

	public void OnContinue()
	{
		// AUTOGEN BrickGameManager.OnContinue
		BRICKPlayer __this_00 = default;
		__this_00 = this.player;
		__this_00.OnContinue();
		this.AudioContinue();
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN BrickGameManager.Update
		bool cVar1 = default;
		float fVar4 = default;
		if (this.enable != false) {
			if (this.isEsc == false) {
				cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x1b));
				if (cVar1) {
					this.isEsc = true;
					this.ClickQuitButton();
				}
			}
			fVar4 = (float)(this.NowTime);
			if (fVar4 <= 0.0f) {
				this.SceneStop();
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN BrickGameManager.Loading
		bool cVar1 = default;
		float fVar4 = default;
		if (this.isEsc == false) {
			cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x1b));
			if (cVar1) {
				this.isEsc = true;
				this.ClickQuitButton();
			}
		}
		fVar4 = (float)(this.NowTime);
		if (fVar4 <= 0.0f) {
			this.SceneStop();
			return;
		}
		return;
		// END-AUTOGEN
	}

	public void SceneStop()
	{
	}

	internal void End()
	{
		// AUTOGEN BrickGameManager.End
		this.DelayShowGameOver(Cv.B(true));
		return;
		// END-AUTOGEN
	}

	internal void DelayShowGameOver(bool isWin)
	{
	}

	public void GameOver(bool isWin, int _overTips)
	{
	}

	internal ETTask ProcessDayOfFight(WorkStartConfig config)
	{
		return null;
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction(bool isWin)
	{
	}

	public BrickGameManager()
	{
	}

	internal void _003CStart_003Eb__35_0()
	{
	}

	internal void _003CDelayShowGameOver_003Eb__63_0()
	{
	}

	internal void _003CDelayShowGameOver_003Eb__63_1()
	{
	}
}
