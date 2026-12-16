using UnityEngine;
using UnityEngine.UI;

public partial class BikeNode : MonoBehaviour
{
	public Vector3 targetPos;

	public bikeSharingPanel panel;

	internal Button btn;

	public string OpenTaskId;

	public void Awake()
	{
		// AUTOGEN BikeNode.Awake
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.GetComponent<UnityEngine.UI.Button>();
		this.btn = pUVar1;
		return;
		// END-AUTOGEN
	}

	internal void OnEnable()
	{
	}

	internal void Start()
	{
		// AUTOGEN BikeNode.Start
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.btn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.btn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._Start_b__6_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public BikeNode()
	{
	}

	internal void _003CStart_003Eb__6_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__6_0()
	{
	}

	// LAMBDAGEN-END

}
