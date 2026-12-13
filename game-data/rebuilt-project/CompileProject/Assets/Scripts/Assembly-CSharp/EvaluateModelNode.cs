using System.Collections.Generic;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class EvaluateModelNode : MonoBehaviour
{
	public int Rid;

	[HideInInspector]
	public Text text;

	internal Text title;

	internal Image Line;

	internal Image imBg;

	internal GameObject lockObj;

	[HideInInspector]
	public Image im;

	internal Button btn;

	[HideInInspector]
	public Toggle to;

	public Sprite ty3;

	public Sprite ty4;

	public Sprite ty5;

	internal bool isReadyUnlock;

	internal Tween flashTween;

	[HideInInspector]
	public EvaluationNode nodedata;

	internal EvaluateLayer evaluatelayer;

	internal bool isShowLabel;

	public int Layer;

	public GameObject TipsObj;

	internal Text infoText;

	public Sprite IconSprite;

	public Sprite IconGraySprite;

	public Sprite bgDiTuSprite;

	public Sprite bgDiTuGraySprite;

	internal EvaluateNodeState _curnodestate;

	public EvaluateNodeState CurnodeState
	{
		get
		{
			// AUTOGEN EvaluateModelNode.get_CurnodeState
			return this._curnodestate;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal void Awake()
	{
	}

	public void Init(EvaluateLayer _layer)
	{
	}

	internal void OnEnable()
	{
	}

	public List<string> GetParamStr(RankLableConfig config)
	{
		// AUTOGEN EvaluateModelNode.GetParamStr
		FrameWork.GameManager pFVar1 = default;
		System.Collections.Generic.List<string> pSVar3 = default;
		pSVar3 = new System.Collections.Generic.List<string>();
		pFVar1 = FrameWork.GameManager.Instance;
		return pSVar3;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void OnPointEnter()
	{
	}

	public void BtnClickFunction()
	{
	}

	public void SetNodeData(EvaluationNode data, bool isOnWill)
	{
		// AUTOGEN EvaluateModelNode.SetNodeData
		bool bVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		FrameWork.RankLabelManager pFVar3 = default;
		this.nodedata = data;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(pFVar3 = pFVar2.GetRankLabelSystem, pFVar3 != null))) {
			if (data == pFVar3._CurEvaluationNode) {
				this.CurnodeState = (EvaluateNodeState)1;
				return;
			}
			if (data != null) {
				if (data.isUnLock != false) {
					this.CurnodeState = (EvaluateNodeState)0;
					return;
				}
				if (data.isReadyUnLock == false) {
					bVar4 = Cv.B(data.GetParentIsUnlock());
					if (!Cv.B(bVar4)) {
						this.CurnodeState = (EvaluateNodeState)3;
						return;
					}
				}
				this.CurnodeState = (EvaluateNodeState)2;
				return;
			}
		}
		// END-AUTOGEN
	}

	public EvaluateModelNode()
	{
	}

	internal void _003CInit_003Eb__29_0(bool b)
	{
	}
}
