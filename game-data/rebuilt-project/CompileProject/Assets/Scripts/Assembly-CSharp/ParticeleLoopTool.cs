using UnityEngine;

public class ParticeleLoopTool : MonoBehaviour
{
	public GameObject target;

	public float pretime;

	public float lasttime;

	internal bool active;

	internal float ttime;

	internal void Update()
	{
		// AUTOGEN ParticeleLoopTool.Update
		float fVar1 = default;
		float fVar5 = default;
		UnityEngine.GameObject pUVar2 = default;
		fVar1 = (float)(this.ttime);
		if (this.active == false) {
			fVar5 = (float)(((float)UnityEngine.Time.deltaTime));
			fVar5 = (float)(fVar5 + fVar1);
			this.ttime = fVar5;
			if (this.pretime <= fVar5) {
				pUVar2 = this.target;
				this.ttime = 0.0f;
				this.active = true;
				if (pUVar2 == null) {
					throw new System.NullReferenceException();
				}
				pUVar2.SetActive(true);
			}
		} else {
			fVar5 = (float)(((float)UnityEngine.Time.deltaTime));
			fVar5 = (float)(fVar5 + fVar1);
			this.ttime = fVar5;
			if (this.lasttime <= fVar5) {
				pUVar2 = this.target;
				this.ttime = 0.0f;
				this.active = false;
				if (pUVar2 != null) {
					pUVar2.SetActive(false);
					return;
				}
				throw new System.NullReferenceException();
			}
		}
		return;
		// END-AUTOGEN
	}

	public ParticeleLoopTool()
	{
	}
}
