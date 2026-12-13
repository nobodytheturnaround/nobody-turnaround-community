using UnityEngine;

public class KITEraserCtrl : MonoBehaviour
{
	internal bool isUpdate;

	internal bool ckMouseBtn0;

	internal void Start()
	{
	}

	public void Init()
	{
		// AUTOGEN KITEraserCtrl.Init
		this.isUpdate = true;
		this.ckMouseBtn0 = false;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN KITEraserCtrl.Update
		bool cVar1 = default;
		if ((this.isUpdate != false) && (this.ckMouseBtn0 == false)) {
			cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
			if ((cVar1) && (this.ckMouseBtn0 == false)) {
				this.ckMouseBtn0 = true;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN KITEraserCtrl.Loading
		bool cVar1 = default;
		if (this.ckMouseBtn0 == false) {
			cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
			if ((cVar1) && (this.ckMouseBtn0 == false)) {
				this.ckMouseBtn0 = true;
			}
		}
		return;
		// END-AUTOGEN
	}

	public KITEraserCtrl()
	{
	}
}
