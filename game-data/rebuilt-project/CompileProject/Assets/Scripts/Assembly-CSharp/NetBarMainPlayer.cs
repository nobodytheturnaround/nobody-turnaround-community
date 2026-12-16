using SmallGame;
using UnityEngine;

public class NetBarMainPlayer : MonoBehaviour
{
	internal NetBarPlayerController manCtrl;

	public Transform NoodlesOFF;

	public Transform NoodlesON;

	public NetBarNpcState state;

	[DisplayOnly]
	public bool isGet;

	[DisplayOnly]
	public int flowNumber;

	[DisplayOnly]
	public NetBarUIGuestNeeds nowNeed;

	[DisplayOnly]
	public NetBarNeedTable triggerNeed;

	public AudioSource paomianAudio;

	public AudioSource jiaofeiAudio;

	public AudioSource xiuliAudio;

	internal bool isWater;

	internal bool isRenew;

	internal bool isRepair;

	internal float workTime;

	internal bool isUpdate;

	public void InitMainPlayer(float speed)
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue(float ftime)
	{
		// AUTOGEN NetBarMainPlayer.OnContinue
		NetBarPlayerController pNVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pNVar1 = this.manCtrl;
		this.workTime = ftime + this.workTime;
		if (pNVar1 != null) {
			pUVar2 = pNVar1.animator;
			pNVar1.isUpdate = true;
			if (pUVar2 != null) {
				pUVar2.enabled = true;
				if (((this.isRenew == false) && (this.isRepair == false)) && (this.isWater == false)) {
					this.isUpdate = true;
				}
				return;
			}
		}
		// END-AUTOGEN
	}

	public void GetNeed(NetBarNpcState _state, NetBarUIGuestNeeds _need)
	{
		// AUTOGEN NetBarMainPlayer.GetNeed
		NetBarGameUIPanel __this_00 = default;
		NetBarNpcTable __this_01 = default;
		NetBarGameManager pNVar1 = default;
		pNVar1 = NetBarGameManager.SP;
		if ((pNVar1 != null) && (Comma.Seq(__this_00 = pNVar1.UIPanel, __this_00 != null))) {
			__this_00.PlayTaskTips((NetBarNpcState)_state, Cv.B(true));
			this.isGet = true;
			this.state = _state;
			if (Cv.Z(_state)) {
				this.flowNumber = 3;
			} else
			if ((long)_state == 1) {
				this.flowNumber = 2;
			} else
			if ((long)_state == 2) {
				this.flowNumber = 1;
			}
			this.nowNeed = _need;
			if (((_need != null) && (NetBarGameManager.SP != null)) && (Comma.Seq(__this_01 = _need.npc, __this_01 != null))) {
				__this_01.ChangeStateToIdle();
				pNVar1 = NetBarGameManager.SP;
				if (pNVar1 != null) {
					pNVar1.ResetTask(_need.npc);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void NewNeed(NetBarUIGuestNeeds _need)
	{
		// AUTOGEN NetBarMainPlayer.NewNeed
		NetBarGameUIPanel __this_00 = default;
		NetBarNpcTable __this_01 = default;
		NetBarGameManager pNVar1 = default;
		pNVar1 = NetBarGameManager.SP;
		if ((pNVar1 != null) && (Comma.Seq(__this_00 = pNVar1.UIPanel, __this_00 != null))) {
			__this_00.PlayTaskTips((NetBarNpcState)0, Cv.B(true));
			this.nowNeed = _need;
			this.isGet = true;
			if ((_need != null) && ((NetBarGameManager.SP != null && (Comma.Seq(__this_01 = _need.npc, __this_01 != null))))) {
				__this_01.ChangeStateToIdle();
				pNVar1 = NetBarGameManager.SP;
				if (pNVar1 != null) {
					pNVar1.ResetTask(_need.npc);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void OnTriggerEnter(Collider other)
	{
		// AUTOGEN NetBarMainPlayer.OnTriggerEnter
		bool cVar5 = default;
		int flow = default;
		int iVar1 = default;
		object lVar8 = default;
		NetBarGameManager pNVar2 = default;
		NetBarGameUIPanel pNVar3 = default;
		NetBarNeedTable pNVar6 = default;
		UnityEngine.Transform pUVar4 = default;
		int state = default;
		if (other == null) {
			throw new System.NullReferenceException();
		}
		pNVar6 = other.GetComponent<NetBarNeedTable>();
		cVar5 = Cv.B((pNVar6 != null));
		if (cVar5) {
			this.triggerNeed = pNVar6;
			if (pNVar6 == null) {
				throw new System.NullReferenceException();
			}
			iVar1 = (int)(pNVar6.nowState);
			if (iVar1 == -1) {
				if ((pNVar6.nowFlow == -1) && (Cv.Z(this.state))) {
					pNVar2 = NetBarGameManager.SP;
					if ((pNVar2 != null) && ((Comma.Seq(pNVar3 = pNVar2.UIPanel, pNVar3 != null && (Comma.Seq(pUVar4 = pNVar3.TaskOperationTips, pUVar4 != null)))))) {
						lVar8 = pUVar4.GetChild(6);
						if (!Cv.Z(((UnityEngine.Transform)lVar8))) {
							lVar8 = ((UnityEngine.Transform)lVar8).gameObject;
							if (!Cv.Z(((UnityEngine.GameObject)lVar8))) {
								((UnityEngine.GameObject)lVar8).SetActive(true);
								return;
							}
						}
					}
					throw new System.NullReferenceException();
				}
			} else {
				flow = (int)(this.flowNumber);
				state = (int)(this.state);
				if ((state == iVar1) && (pNVar6.nowFlow == flow)) {
					pNVar2 = NetBarGameManager.SP;
					if ((pNVar2 == null) || (Comma.Seq(pNVar3 = pNVar2.UIPanel, pNVar3 == null))) {
						throw new System.NullReferenceException();
					}
					pNVar3.PlayTaskOperationTip((NetBarNpcState)state, flow, Cv.B(true));
				}
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void OnTriggerExit(Collider other)
	{
	}

	public void MissionFailed()
	{
	}

	public void GetNoodles()
	{
	}

	public void GetWater()
	{
	}

	public void NoodlesOver()
	{
	}

	internal void OnWork()
	{
	}

	internal void WorkEnd()
	{
		// AUTOGEN NetBarMainPlayer.WorkEnd
		NetBarPlayerController pNVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pNVar1 = this.manCtrl;
		if (pNVar1 != null) {
			pUVar2 = pNVar1.animator;
			pNVar1.isUpdate = true;
			if (pUVar2 != null) {
				pUVar2.enabled = true;
				this.isUpdate = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void GetRenew()
	{
	}

	public void GetRepair()
	{
		// AUTOGEN NetBarMainPlayer.GetRepair
		NetBarGameUIPanel __this_00 = default;
		float fVar4 = default;
		NetBarGameManager pNVar1 = default;
		UnityEngine.Transform trans = default;
		this.OnWork();
		fVar4 = (float)(((float)UnityEngine.Time.time));
		this.workTime = fVar4;
		pNVar1 = NetBarGameManager.SP;
		if (pNVar1 != null) {
			pNVar1.PlayPlayerAnimation();
			this.isRepair = true;
			pNVar1 = NetBarGameManager.SP;
			if (pNVar1 != null) {
				__this_00 = pNVar1.UIPanel;
				trans = this.transform;
				pNVar1 = NetBarGameManager.SP;
				if (pNVar1 != null) {
					__this_00.SetFollow(__this_00.playerXLTip, trans, pNVar1.xloperationTime);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void PlayerXiuLiAudio(bool isPlay)
	{
	}

	internal void Finish()
	{
		// AUTOGEN NetBarMainPlayer.Finish
		NetBarGameUIPanel __this_00 = default;
		NetBarUIGuestNeeds __this_01 = default;
		NetBarGameManager pNVar1 = default;
		pNVar1 = NetBarGameManager.SP;
		if ((pNVar1 != null) && (Comma.Seq(__this_00 = pNVar1.UIPanel, __this_00 != null))) {
			__this_00.PlayTaskTips((NetBarNpcState)this.state, Cv.B(false));
			__this_01 = this.nowNeed;
			if (__this_01 != null) {
				__this_01.Finish();
				this.state = (SmallGame.NetBarNpcState)(-1);
				this.nowNeed = null;
				this.isGet = false;
				this.flowNumber = -1;
				if (NetBarGameManager.SP != null) {
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void End()
	{
		// AUTOGEN NetBarMainPlayer.End
		this.state = (SmallGame.NetBarNpcState)(-1);
		this.nowNeed = null;
		this.isGet = false;
		this.flowNumber = -1;
		return;
		// END-AUTOGEN
	}

	internal void NoodlesEnd()
	{
		// AUTOGEN NetBarMainPlayer.NoodlesEnd
		this.isGet = false;
		return;
		// END-AUTOGEN
	}

	public NetBarMainPlayer()
	{
	}
}
