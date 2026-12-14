using UnityEngine;
using UnityEngine.UI;

public class BikeNode : MonoBehaviour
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
	}

	public BikeNode()
	{
	}

	internal void _003CStart_003Eb__6_0()
	{
	}
}
