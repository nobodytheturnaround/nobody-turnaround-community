using UnityEngine;
using UnityEngine.UI;

public class BearDecisionBox : MonoBehaviour
{
	internal BearTime timeCom;

	internal RZBearUIPanel uiPanel;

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

	internal float judCirSizeAdd;

	internal float judCirSizeMax;

	internal float judgeTime;

	internal bool isUpdate;

	[HideInInspector]
	public bool isJudge;

	[HideInInspector]
	public bool isDestroy;

	internal Animator thisAnimator;

	internal bool isPerfect;

	internal bool isOver;

	internal bool isStop;

	internal bool playAnima;

	internal float getTime
	{
		get
		{
			// AUTOGEN BearDecisionBox.get_getTime
			return this.nowTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void Init(Vector2Int _pos, BearTime _timeCom, RZBearUIPanel _uipanel, Sprite _bg, Sprite _keycode, int _dir)
	{
	}

	internal void Update()
	{
		// AUTOGEN BearDecisionBox.Update
		float fVar1 = default;
		float fVar4 = default;
		if ((this.isUpdate != false) && (this.isDestroy == false)) {
			fVar1 = (float)(this.nowTime);
			fVar4 = (float)(((float)UnityEngine.Time.deltaTime));
			this.nowTime = fVar4 + fVar1;
			if (this.isJudge != false) {
				this.OnJudge();
				return;
			}
			this.KeyCodeAndBgChangeAlpha();
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN BearDecisionBox.Loading
		float fVar1 = default;
		float fVar4 = default;
		fVar1 = (float)(this.nowTime);
		fVar4 = (float)(((float)UnityEngine.Time.deltaTime));
		this.nowTime = fVar4 + fVar1;
		if (this.isJudge == false) {
			this.KeyCodeAndBgChangeAlpha();
			return;
		}
		this.OnJudge();
		return;
		// END-AUTOGEN
	}

	internal void OnJudge()
	{
	}

	internal void KeyCodeAndBgChangeAlpha()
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
		// AUTOGEN BearDecisionBox.OnStop
		bool bVar2 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.thisAnimator;
		if (pUVar1 != null) {
			bVar2 = Cv.B(pUVar1.enabled);
			this.playAnima = bVar2;
			this.isStop = this.isUpdate;
			this.isUpdate = false;
			pUVar1 = this.thisAnimator;
			if (pUVar1 != null) {
				pUVar1.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnContinue(float time)
	{
		// AUTOGEN BearDecisionBox.OnContinue
		bool bVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pUVar2 = this.thisAnimator;
		bVar1 = Cv.B(this.playAnima);
		this.isUpdate = this.isStop;
		pUVar2.enabled = Cv.B(bVar1);
		return;
		// END-AUTOGEN
	}

	public void OnAnimatorEnd()
	{
		// AUTOGEN BearDecisionBox.OnAnimatorEnd
		GameObject uVar2 = default;
		uVar2 = this.gameObject;
		UnityEngine.Object.Destroy(uVar2);
		return;
		// END-AUTOGEN
	}

	public BearDecisionBox()
	{
	}
}
