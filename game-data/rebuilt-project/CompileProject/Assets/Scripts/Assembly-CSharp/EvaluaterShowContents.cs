using UnityEngine;
using UnityEngine.UI;

public partial class EvaluaterShowContents : MonoBehaviour
{
	public Image rankPic;

	public Text rankName;

	public Text tex1;

	public Text tex2;

	public GameObject conditionObj;

	public GameObject condition1;

	public GameObject condition2;

	public GameObject condition3;

	public GameObject changeMentailObj;

	public Text mentailTxt;

	public Button unlockBtn;

	internal EvaluateModelNode curMoelNode;

	public EvaluatePanel evaluatePanel;

	public GameObject expObj;

	public Text AddDaysValue;

	internal int rid1;

	internal int rid2;

	internal int rid3;

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	internal void RefreshExpValue()
	{
	}

	public void ShowNodeInfo(EvaluateModelNode modelNode)
	{
	}

	public EvaluaterShowContents()
	{
	}

	internal void _003CStart_003Eb__19_0()
	{
	}

	internal void _003CStart_003Eb__19_4()
	{
	}

	internal void _003CStart_003Eb__19_1()
	{
	}

	internal void _003CStart_003Eb__19_5()
	{
	}

	internal void _003CStart_003Eb__19_2()
	{
	}

	internal void _003CStart_003Eb__19_6()
	{
	}

	internal void _003CStart_003Eb__19_3()
	{
	}

	internal void _003CStart_003Eb__19_7()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__19_0()
	{
	}

	internal void _Start_b__19_4()
	{
	}

	internal void _Start_b__19_1()
	{
	}

	internal void _Start_b__19_5()
	{
		// AUTOGEN EvaluaterShowContents._Start_b__19_5
		EvaluatePanel __this_00 = default;
		__this_00 = this.evaluatePanel;
		__this_00.RefreshNodeTarget(this.rid1);
		this.RefreshExpValue();
		return;
		// END-AUTOGEN
	}

	internal void _Start_b__19_2()
	{
	}

	internal void _Start_b__19_6()
	{
		// AUTOGEN EvaluaterShowContents._Start_b__19_6
		EvaluatePanel __this_00 = default;
		__this_00 = this.evaluatePanel;
		__this_00.RefreshNodeTarget(this.rid2);
		this.RefreshExpValue();
		return;
		// END-AUTOGEN
	}

	internal void _Start_b__19_3()
	{
	}

	internal void _Start_b__19_7()
	{
		// AUTOGEN EvaluaterShowContents._Start_b__19_7
		EvaluatePanel __this_00 = default;
		__this_00 = this.evaluatePanel;
		__this_00.RefreshNodeTarget(this.rid3);
		this.RefreshExpValue();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
