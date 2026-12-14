using UnityEngine;

public class LimitRectSize : MonoBehaviour
{
	public bool landscape;

	public int matchWidthHeight;

	public float minWidth;

	public float minHeight;

	public float maxWidth;

	public float maxHeight;

	internal float aspect;

	internal float minAspect;

	internal float maxAspect;

	internal bool matchWidth;

	internal float width;

	internal float height;

	internal RectTransform rectTransform;

	internal void Start()
	{
		// AUTOGEN LimitRectSize.Start
		float fVar1 = default;
		float fVar3 = default;
		float fVar4 = default;
		float fVar5 = default;
		float fVar6 = default;
		UnityEngine.RectTransform pUVar2 = default;
		this.matchWidth = Cv.Z(this.matchWidthHeight);
		pUVar2 = this.GetComponent<UnityEngine.RectTransform>();
		this.rectTransform = pUVar2;
		fVar4 = (float)(this.minWidth);
		fVar6 = (float)(this.minHeight);
		if (this.landscape == false) {
			fVar1 = (float)(this.maxWidth);
			fVar3 = (float)(fVar1);
			fVar5 = (float)(fVar4);
			if (fVar4 <= fVar1) {
				fVar4 = (float)(fVar1);
			}
			this.minAspect = fVar6 / fVar4;
			if (fVar3 <= fVar5) {
				fVar5 = (float)(fVar3);
			}
			fVar4 = (float)(this.maxHeight);
		} else {
			fVar1 = (float)(this.maxHeight);
			fVar3 = (float)(fVar1);
			fVar5 = (float)(fVar6);
			if (fVar6 <= fVar1) {
				fVar6 = (float)(fVar1);
			}
			this.minAspect = fVar4 / fVar6;
			if (fVar3 <= fVar5) {
				fVar5 = (float)(fVar3);
			}
			fVar4 = (float)(this.maxWidth);
		}
		this.maxAspect = fVar4 / fVar5;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public LimitRectSize()
	{
	}
}
