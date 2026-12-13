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
