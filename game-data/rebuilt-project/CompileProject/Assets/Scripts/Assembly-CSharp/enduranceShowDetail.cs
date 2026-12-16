using UnityEngine;
using UnityEngine.UI;

public partial class enduranceShowDetail : MonoBehaviour
{
	public Image fillImage;

	internal float endurance;

	public Image image;

	public Sprite CanMoveSprite;

	public Sprite NoCanMoveSprite;

	public Image buffTipsImage;

	public IPointerHandler triggerhandler;

	public GameObject buffTIpsObj;

	internal void Start()
	{
	}

	internal void OnDestroy()
	{
	}

	internal void NoticePlayerIsCanState(params object[] pars)
	{
	}

	internal void Update()
	{
	}

	public enduranceShowDetail()
	{
	}

	internal void _003CNoticePlayerIsCanState_003Eb__10_0()
	{
	}

	internal void _003CNoticePlayerIsCanState_003Eb__10_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _NoticePlayerIsCanState_b__10_0()
	{
	}

	internal void _NoticePlayerIsCanState_b__10_1()
	{
		// AUTOGEN enduranceShowDetail._NoticePlayerIsCanState_b__10_1
		Extension.SetVisable(this.buffTIpsObj, Cv.B(false));
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
