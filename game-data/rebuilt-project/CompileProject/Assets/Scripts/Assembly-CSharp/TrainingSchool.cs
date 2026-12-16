using System;
using FrameWork;
using UnityEngine.Events;

public class TrainingSchool : BasePanel
{

	public TrainNoticePanel trainNoticePanel;

	public CourseRegistration courseRegistration;

	public AttenClass attenClass;

	public Examination examination;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN TrainingSchool.OnInit
		TrainNoticePanel __this_00 = default;
		CourseRegistration __this_01 = default;
		AttenClass __this_02 = default;
		UnityEngine.Events.UnityAction lVar5 = default;
		Examination pEVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		this.OnInit();
		__this_00 = this.trainNoticePanel;
		if (__this_00 != null) {
			__this_00.Init();
			__this_01 = this.courseRegistration;
			if (__this_01 != null) {
				__this_01.Init();
				__this_02 = this.attenClass;
				if (__this_02 != null) {
					__this_02.Init();
					pEVar1 = this.examination;
					if (pEVar1 != null) {
						pUVar2 = pEVar1.startexaminationBtn;
						if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
							pUVar3.RemoveAllListeners();
							pUVar2 = pEVar1.startexaminationBtn;
							if (pUVar2 != null) {
								pUVar3 = pUVar2.onClick;
								lVar5 = new UnityEngine.Events.UnityAction(pEVar1._Init_b__9_0);
								if (pUVar3 != null) {
									pUVar3.AddListener(lVar5);
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ChangeCourse()
	{
		// AUTOGEN TrainingSchool.ChangeCourse
		AttenClass __this_00 = default;
		CourseRegistration __this_01 = default;
		__this_00 = this.attenClass;
		if (__this_00 != null) {
			__this_00.HidePanel();
			__this_01 = this.courseRegistration;
			if (__this_01 != null) {
				__this_01.ShowPanel();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void AttenClass()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TrainingSchool()
	{
	}
}
