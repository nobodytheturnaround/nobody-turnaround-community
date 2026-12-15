using System.Collections.Generic;

namespace SmallGame
{
	public class EventAnimator
	{
		internal static EventAnimator _event;

		internal List<BrickAnimator> animators;

		public static EventAnimator SP
		{
			get
			{
				return null;
			}
		}

		internal void Init()
		{
			// AUTOGEN SmallGame.EventAnimator.Init
		System.Collections.Generic.List<BrickAnimator> pSVar1 = default;
		pSVar1 = new System.Collections.Generic.List<BrickAnimator>();
		this.animators = pSVar1;
		return;
			// END-AUTOGEN
		}

		public void AddAnimator(BrickAnimator anima, int start, int end)
		{
			// AUTOGEN SmallGame.EventAnimator.AddAnimator
		System.Collections.Generic.List<BrickAnimator> pSVar1 = default;
		pSVar1 = this.animators;
		if (pSVar1 != null) {
			pSVar1.Add(anima);
			if (anima != null) {
				anima.start = start;
				anima.end = end;
				anima.Init();
				return;
			}
		}
			// END-AUTOGEN
		}

		public void ClearAnimator()
		{
		}

		public void OrderPlayAnimator()
		{
			// AUTOGEN SmallGame.EventAnimator.OrderPlayAnimator
		BrickAnimator __this_00 = default;
		System.Collections.Generic.List<BrickAnimator> pSVar1 = default;
		pSVar1 = this.animators;
		if (pSVar1 != null) {
			if (pSVar1.Count < 1) {
				return;
			}
			__this_00 = pSVar1[0];
			pSVar1.RemoveAt(0);
			if (__this_00 != null) {
				__this_00.Show();
				return;
			}
		}
			// END-AUTOGEN
		}

		public void PlayEnd()
		{
			// AUTOGEN SmallGame.EventAnimator.PlayEnd
		this.OrderPlayAnimator();
		return;
			// END-AUTOGEN
		}

		public EventAnimator()
		{
		}
	}
}
