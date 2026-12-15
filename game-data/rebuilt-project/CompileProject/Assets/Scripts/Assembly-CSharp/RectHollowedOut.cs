
public class RectHollowedOut : hollowedOutBase
{
	internal float width;

	internal float height;

	protected override void Start()
	{
	}

	public override void hollowedOut()
	{
	}

	internal void Update()
	{
		// AUTOGEN RectHollowedOut.Update
		bool cVar2 = default;
		UnityEngine.RectTransform pUVar1 = default;
		pUVar1 = this.target;
		cVar2 = Cv.B((pUVar1 != null));
		if (cVar2) {
			this.hollowedOut();
		}
		return;
		// END-AUTOGEN
	}

	public RectHollowedOut()
	{
	}
}
