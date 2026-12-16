using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public partial class NetBarUIGuestNeeds : MonoBehaviour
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

	internal float overTime;

	internal float startTime;

	internal NetBarGameUIPanel uiPanel;

	[HideInInspector]
	public bool isUpdate;

	internal bool isActive;

	internal float desTime;

	internal float NowTime
	{
		get
		{
			// AUTOGEN NetBarUIGuestNeeds.get_NowTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.overTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 - fVar4) + this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void Init(NetBarGameUIPanel uIPanel, Transform target, Transform canvas, Camera m_camera, float _desTime, float time, Sprite sprite, string word, string tips)
	{
	}

	internal void ClickShowCountdownTime()
	{
	}

	internal void ClickNeedTask()
	{
	}

	internal void Update()
	{
		// AUTOGEN NetBarUIGuestNeeds.Update
		NetBarNpcTable __this_00 = default;
		NetBarGameUIPanel __this_01 = default;
		float fVar1 = default;
		float fVar5 = default;
		NetBarGameManager pNVar2 = default;
		pNVar2 = NetBarGameManager.SP;
		if (pNVar2 != null) {
			if ((pNVar2.enable != false) && (this.isUpdate != false)) {
				this.Loading();
			}
			pNVar2 = NetBarGameManager.SP;
			if (pNVar2 != null) {
				if ((pNVar2.enable != false) && (this.isActive != false)) {
					fVar1 = (float)(this.desTime);
					fVar5 = (float)(((float)UnityEngine.Time.time));
					if ((fVar1 - fVar5) + this.startTime <= 0.0f) {
						this.isActive = false;
						if ((NetBarGameManager.SP != null) && (Comma.Seq(__this_00 = this.npc, __this_00 != null))) {
							__this_00.ChangeStateToIdle();
							pNVar2 = NetBarGameManager.SP;
							if (pNVar2 != null) {
								pNVar2.TaskDisappear(this.npc);
								__this_01 = this.uiPanel;
								if (__this_01 != null) {
									__this_01.RemoveUINeeds(this, 0);
									return;
								}
							}
						}
						throw new System.NullReferenceException();
					}
				}
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	internal void Active()
	{
		// AUTOGEN NetBarUIGuestNeeds.Active
		NetBarNpcTable __this_00 = default;
		NetBarGameManager __this_01 = default;
		NetBarGameUIPanel __this_02 = default;
		float fVar1 = default;
		float fVar4 = default;
		fVar1 = (float)(this.desTime);
		fVar4 = (float)(((float)UnityEngine.Time.time));
		if (0.0f < (fVar1 - fVar4) + this.startTime) {
			return;
		}
		this.isActive = false;
		if ((NetBarGameManager.SP != null) && (Comma.Seq(__this_00 = this.npc, __this_00 != null))) {
			__this_00.ChangeStateToIdle();
			__this_01 = NetBarGameManager.SP;
			if (__this_01 != null) {
				__this_01.TaskDisappear(this.npc);
				__this_02 = this.uiPanel;
				if (__this_02 != null) {
					__this_02.RemoveUINeeds(this, 0);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void ContinueTime(float time)
	{
		// AUTOGEN NetBarUIGuestNeeds.ContinueTime
		this.startTime = time + this.startTime;
		return;
		// END-AUTOGEN
	}

	public void Finish()
	{
	}

	public void DestroyThis()
	{
		// AUTOGEN NetBarUIGuestNeeds.DestroyThis
		UnityEngine.GameObject uVar2 = default;
		uVar2 = this.gameObject;
		UnityEngine.Object.Destroy(uVar2);
		return;
		// END-AUTOGEN
	}

	public NetBarUIGuestNeeds()
	{
	}

	internal void _003CLoading_003Eb__23_0()
	{
	}

	internal void _003CFinish_003Eb__25_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Loading_b__23_0()
	{
		// AUTOGEN NetBarUIGuestNeeds._Loading_b__23_0
		NetBarGameUIPanel __this_00 = default;
		NetBarGameManager __this_01 = default;
		__this_00 = this.uiPanel;
		if (__this_00 != null) {
			__this_00.RemoveUINeeds(this, 0);
			__this_01 = NetBarGameManager.SP;
			if (__this_01 != null) {
				__this_01.TaskDisappear(this.npc);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _Finish_b__25_0()
	{
		// AUTOGEN NetBarUIGuestNeeds._Finish_b__25_0
		NetBarGameUIPanel __this_00 = default;
		NetBarGameManager __this_01 = default;
		__this_00 = this.uiPanel;
		if (__this_00 != null) {
			__this_00.RemoveUINeeds(this, 1);
			__this_01 = NetBarGameManager.SP;
			if (__this_01 != null) {
				__this_01.TaskDisappear(this.npc);
				return;
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
