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
