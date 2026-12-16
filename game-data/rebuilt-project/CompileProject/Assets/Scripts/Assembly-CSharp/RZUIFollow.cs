using UnityEngine;

public partial class RZUIFollow : MonoBehaviour
{
	public bool IsShow;

	public Transform target;

	public Camera UICamera;

	public Transform canvas;

	public float height;

	public string audioName;

	public AudioClip audioClip;

	public NPCFollowState m_state;

	public Vector2 correctPos;

	internal Animator anim;

	public RZAudioMgr audio;

	public void Init(Transform _canvas)
	{
	}

	public void OnStart(bool isDelay = true)
	{
	}

	internal void Loading()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZUIFollow.Update
		if (this.IsShow == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void End()
	{
		// AUTOGEN RZUIFollow.End
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.AudioManager pFVar2 = default;
		UnityEngine.AudioSource pUVar3 = default;
		UnityEngine.Animator pUVar6 = default;
		this.IsShow = false;
		if (Cv.Z(this.m_state)) {
			pUVar6 = this.GetComponent<UnityEngine.Animator>();
			this.anim = pUVar6;
			if (pUVar6 != null) {
				pUVar6.Play("End");
				if (this.audio != null) {
					pFVar1 = FrameWork.GameManager.Instance;
					if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_AudioManager, pFVar2 != null))) && (Comma.Seq(pUVar3 = pFVar2.soundSource, pUVar3 != null))) {
						pUVar3.Stop();
						return;
					}
				}
			}
		} else {
			lVar5 = this.gameObject;
			if (lVar5 != null) {
				lVar5.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnAnimatorEnd()
	{
	}

	public RZUIFollow()
	{
	}

	internal void _003COnStart_003Eb__12_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnStart_b__12_0()
	{
		// AUTOGEN RZUIFollow._OnStart_b__12_0
		RZAudioMgr __this_00 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.anim;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.anim;
			if (pUVar1 != null) {
				pUVar1.Play("Start");
				__this_00 = this.audio;
				if (__this_00 != null) {
					__this_00.PlaySound(this.audioName);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
