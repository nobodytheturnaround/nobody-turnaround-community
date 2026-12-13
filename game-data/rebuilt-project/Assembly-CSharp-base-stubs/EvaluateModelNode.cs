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

	private Text title;

	private Image Line;

	private Image imBg;

	private GameObject lockObj;

	[HideInInspector]
	public Image im;

	private Button btn;

	[HideInInspector]
	public Toggle to;

	public Sprite ty3;

	public Sprite ty4;

	public Sprite ty5;

	private bool isReadyUnlock;

	private Tween flashTween;

	[HideInInspector]
	public EvaluationNode nodedata;

	private EvaluateLayer evaluatelayer;

	private bool isShowLabel;

	public int Layer;

	public GameObject TipsObj;

	private Text infoText;

	public Sprite IconSprite;

	public Sprite IconGraySprite;

	public Sprite bgDiTuSprite;

	public Sprite bgDiTuGraySprite;

	private EvaluateNodeState _curnodestate;

	public EvaluateNodeState CurnodeState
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

	public void Init(EvaluateLayer _layer)
	{
	}

	private void OnEnable()
	{
	}

	public List<string> GetParamStr(RankLableConfig config)
	{
		return null;
	}

	public void OnPointEnter()
	{
	}

	public void BtnClickFunction()
	{
	}

	public void SetNodeData(EvaluationNode data, bool isOnWill)
	{
	}

	public EvaluateModelNode()
	{
	}

	private void _003CInit_003Eb__29_0(bool b)
	{
	}
}
