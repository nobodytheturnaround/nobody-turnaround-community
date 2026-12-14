using UnityEngine;

public class KITCleaningCloth : MonoBehaviour
{
	[HideInInspector]
	public Camera m_camera;

	[SerializeField]
	internal float heigth;

	internal bool isUpdate;

	internal void Start()
	{
		// AUTOGEN KITCleaningCloth.Start
		KITMainCamera pKVar2 = default;
		RZKitchen.RZKITGameManager pRVar1 = default;
		UnityEngine.Camera pUVar3 = default;
		this.isUpdate = true;
		pRVar1 = RZKitchen.RZKITGameManager.SP;
		pUVar3 = pKVar2.GetComponent<UnityEngine.Camera>();
		this.m_camera = pUVar3;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN KITCleaningCloth.Update
		if (this.isUpdate == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public KITCleaningCloth()
	{
	}
}
